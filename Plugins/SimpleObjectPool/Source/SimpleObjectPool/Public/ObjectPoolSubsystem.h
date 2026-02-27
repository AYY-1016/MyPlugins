#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "ObjectPoolSubsystem.generated.h"

// 池元素结构（用于存放可重用的对象）
USTRUCT(BlueprintType)
struct SIMPLEOBJECTPOOL_API FPoolItem
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "ObjectPool|PoolItem")
    AActor* ActorInstance = nullptr;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "ObjectPool|PoolItem")
    bool bInUse = false;
};


// 子系统类
UCLASS(BlueprintType)
class SIMPLEOBJECTPOOL_API  UObjectPoolSubsystem : public UGameInstanceSubsystem
{
    GENERATED_BODY()

public:
    // 初始化池
    UFUNCTION(BlueprintCallable, Category = "ObjectPool")
    void InitializePool(TSubclassOf<AActor> ActorClass, int32 InitialSize);

    // 从池中获取对象
    UFUNCTION(BlueprintCallable, Category = "ObjectPool")
    AActor* GetPooledActor(TSubclassOf<AActor> ActorClass, FRotator SpawnRotator, FVector Spawnlocation, bool bAutomaticallyReturnPool = true, float RecyclingTime = 1.f);
    
    UFUNCTION(Reliable, Server)
    void GetPooledActorOnServer(TSubclassOf<AActor> ActorClass, FRotator SpawnRotator, FVector Spawnlocation, bool bAutomaticallyReturnPool = true, float RecyclingTime = 1.f);

    UFUNCTION(Reliable, NetMulticast)
    void GetPooledActorOnMulticast(TSubclassOf<AActor> ActorClass, FRotator SpawnRotator, FVector Spawnlocation, bool bAutomaticallyReturnPool = true, float RecyclingTime = 1.f);


    // 回收对象
    UFUNCTION(BlueprintCallable, Category = "ObjectPool")
    void ReturnActorToPool(AActor* Actor);

private:
    UFUNCTION()
    void DelayActor(AActor* InActor, float DelayTime, bool bAutomaticallyReturnPool);

private:
    TMap<TSubclassOf<AActor>,TArray<FPoolItem>>  PoolItems;
};
