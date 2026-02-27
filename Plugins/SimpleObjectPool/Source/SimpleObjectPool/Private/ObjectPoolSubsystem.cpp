#include "ObjectPoolSubsystem.h"
#include "Engine/World.h"
#include "AIController.h"
#include "GameFramework/Pawn.h"
#include "GameFramework/Actor.h"
#include "GameFramework/Controller.h"
#include "BehaviorTree/BehaviorTreeComponent.h"

void UObjectPoolSubsystem::InitializePool(TSubclassOf<AActor> ActorClass, int32 InitialSize)
{
    if (PoolItems.Contains(ActorClass) || InitialSize > 0)
    {
        TArray<FPoolItem> Items;
        UWorld* World = GetWorld();
        if (!World) return;

        for (int32 i = 0; i < InitialSize; i++)
        {
            AActor* Spawned = World->SpawnActor<AActor>(ActorClass, FVector(0, 0, -10000), FRotator::ZeroRotator);
            Spawned->SetActorHiddenInGame(true);
            Spawned->SetActorTickEnabled(false);
            Spawned->SetActorEnableCollision(false);

            if (APawn* InPawn = Cast<APawn>(Spawned))
            {
                if (AController* Controller = InPawn->GetController())
                {
                    Controller->UnPossess();
                }
            }

            Items.Add({ Spawned, false });
        }
        PoolItems.Add(ActorClass, Items);

        GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Green,
            FString::Printf(TEXT("初始化 %s 池，数量：%d"), *ActorClass->GetName(), Items.Num()));
    }
}

AActor* UObjectPoolSubsystem::GetPooledActor(TSubclassOf<AActor> ActorClass, FRotator SpawnRotator, FVector Spawnlocation, bool bAutomaticallyReturnPool, float RecyclingTime)
{
    if (ActorClass && PoolItems.Find(ActorClass) != nullptr)
    {
        TArray<FPoolItem>* TargetPool = PoolItems.Find(ActorClass);
        for (FPoolItem& Item : *TargetPool)
        {
            if (!Item.bInUse)
            {
                Item.bInUse = true;
                Item.ActorInstance->SetActorLocation(Spawnlocation);
                Item.ActorInstance->SetActorRotation(SpawnRotator);

                Item.ActorInstance->SetActorHiddenInGame(false);
                Item.ActorInstance->SetActorTickEnabled(true);
                Item.ActorInstance->SetActorEnableCollision(true);

                if (APawn* InPawn = Cast<APawn>(Item.ActorInstance))
                {
                    if (InPawn->AIControllerClass && InPawn->GetController() == NULL)
                    {
                        AAIController* InAIConntroller = GetWorld()->SpawnActor<AAIController>(InPawn->AIControllerClass);
                        InAIConntroller->Possess(InPawn);
                    }
                }

                DelayActor(Item.ActorInstance, RecyclingTime, bAutomaticallyReturnPool);
                GEngine->AddOnScreenDebugMessage(-1, 1000.f, FColor::Blue, FString::Printf(TEXT("[%s] 已从池中取出"), *Item.ActorInstance->GetName()));
                return Item.ActorInstance;
            }
        }

        // 如果全都在用，则创建新的
        if (GetWorld())
        {
            FActorSpawnParameters SpawnParams;
            SpawnParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn; // 强制生成，忽略碰撞
            AActor* NewActor = GetWorld()->SpawnActor<AActor>(ActorClass, FTransform(FRotator::ZeroRotator, FVector(0, 0, -1000), FVector::OneVector), SpawnParams);
            if (NewActor)
            {
                NewActor->SetActorLocation(Spawnlocation);
                NewActor->SetActorRotation(SpawnRotator);
                TargetPool->Add({ NewActor, true });

                DelayActor(NewActor, RecyclingTime, bAutomaticallyReturnPool);
                GEngine->AddOnScreenDebugMessage(-1, 1000.f, FColor::Blue, FString::Printf(TEXT("[%s] 对象池已满已生成对象并扩容"), *NewActor->GetName()));
                return NewActor;
            }
        }

    }
    return NULL;
}

void UObjectPoolSubsystem::GetPooledActorOnServer_Implementation(TSubclassOf<AActor> ActorClass, FRotator SpawnRotator, FVector Spawnlocation, bool bAutomaticallyReturnPool, float RecyclingTime)
{
    
}

void UObjectPoolSubsystem::GetPooledActorOnMulticast_Implementation(TSubclassOf<AActor> ActorClass, FRotator SpawnRotator, FVector Spawnlocation, bool bAutomaticallyReturnPool, float RecyclingTime)
{

}



void UObjectPoolSubsystem::DelayActor(AActor* InActor, float DelayTime, bool bAutomaticallyReturnPool)
{
    if (InActor && bAutomaticallyReturnPool)
    {
        TWeakObjectPtr<UObjectPoolSubsystem> WeakThis = this;
        TWeakObjectPtr<AActor> WeakActor = InActor;
        FTimerHandle TimerHandle;
        GetWorld()->GetTimerManager().SetTimer(TimerHandle,
            [WeakThis, WeakActor]()
            {
                if (WeakThis.IsValid() && WeakActor.IsValid())
                {
                    WeakThis->ReturnActorToPool(WeakActor.Get());
                }
            },
            DelayTime, false);
    }
}



void UObjectPoolSubsystem::ReturnActorToPool(AActor* Actor)
{
    if (!Actor) return;
    TSubclassOf<AActor> ActorClass = Actor->GetClass();

    TArray<FPoolItem>* TargetPool = PoolItems.Find(ActorClass);
    for (FPoolItem& Item : *TargetPool)
    {
        if (Item.ActorInstance == Actor)
        {
            if (APawn* InPawn = Cast<APawn>(Item.ActorInstance))
            {
                if (AController* Controller = InPawn->GetController())
                {
                    Controller->StopMovement(); // 停止移动
                    Controller->UnPossess();
                }
            }
            Item.bInUse = false;
            Actor->SetActorHiddenInGame(true);
            Actor->SetActorTickEnabled(false);
            Actor->SetActorEnableCollision(false);
            Actor->SetActorLocation(FVector(0,0,-10000));

            GEngine->AddOnScreenDebugMessage(-1, 1000.f, FColor::Blue, FString::Printf(TEXT("[%s] 已返回对象池"), *Actor->GetName()));
            return;
        }
    }
}
