// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "ObjectPoolSubsystem.h"
#include "Engine/GameInstance.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeObjectPoolSubsystem() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FRotator();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UGameInstanceSubsystem();
SIMPLEOBJECTPOOL_API UClass* Z_Construct_UClass_UObjectPoolSubsystem();
SIMPLEOBJECTPOOL_API UClass* Z_Construct_UClass_UObjectPoolSubsystem_NoRegister();
SIMPLEOBJECTPOOL_API UScriptStruct* Z_Construct_UScriptStruct_FPoolItem();
UPackage* Z_Construct_UPackage__Script_SimpleObjectPool();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FPoolItem *********************************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FPoolItem;
class UScriptStruct* FPoolItem::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FPoolItem.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FPoolItem.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FPoolItem, (UObject*)Z_Construct_UPackage__Script_SimpleObjectPool(), TEXT("PoolItem"));
	}
	return Z_Registration_Info_UScriptStruct_FPoolItem.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FPoolItem_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\xb1\xa0\xe5\x85\x83\xe7\xb4\xa0\xe7\xbb\x93\xe6\x9e\x84\xef\xbc\x88\xe7\x94\xa8\xe4\xba\x8e\xe5\xad\x98\xe6\x94\xbe\xe5\x8f\xaf\xe9\x87\x8d\xe7\x94\xa8\xe7\x9a\x84\xe5\xaf\xb9\xe8\xb1\xa1\xef\xbc\x89\n" },
#endif
		{ "ModuleRelativePath", "Public/ObjectPoolSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\xb1\xa0\xe5\x85\x83\xe7\xb4\xa0\xe7\xbb\x93\xe6\x9e\x84\xef\xbc\x88\xe7\x94\xa8\xe4\xba\x8e\xe5\xad\x98\xe6\x94\xbe\xe5\x8f\xaf\xe9\x87\x8d\xe7\x94\xa8\xe7\x9a\x84\xe5\xaf\xb9\xe8\xb1\xa1\xef\xbc\x89" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ActorInstance_MetaData[] = {
		{ "Category", "ObjectPool|PoolItem" },
		{ "ModuleRelativePath", "Public/ObjectPoolSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bInUse_MetaData[] = {
		{ "Category", "ObjectPool|PoolItem" },
		{ "ModuleRelativePath", "Public/ObjectPoolSubsystem.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ActorInstance;
	static void NewProp_bInUse_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bInUse;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FPoolItem>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FPoolItem_Statics::NewProp_ActorInstance = { "ActorInstance", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPoolItem, ActorInstance), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ActorInstance_MetaData), NewProp_ActorInstance_MetaData) };
void Z_Construct_UScriptStruct_FPoolItem_Statics::NewProp_bInUse_SetBit(void* Obj)
{
	((FPoolItem*)Obj)->bInUse = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FPoolItem_Statics::NewProp_bInUse = { "bInUse", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FPoolItem), &Z_Construct_UScriptStruct_FPoolItem_Statics::NewProp_bInUse_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bInUse_MetaData), NewProp_bInUse_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FPoolItem_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPoolItem_Statics::NewProp_ActorInstance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPoolItem_Statics::NewProp_bInUse,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPoolItem_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FPoolItem_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_SimpleObjectPool,
	nullptr,
	&NewStructOps,
	"PoolItem",
	Z_Construct_UScriptStruct_FPoolItem_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPoolItem_Statics::PropPointers),
	sizeof(FPoolItem),
	alignof(FPoolItem),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPoolItem_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FPoolItem_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FPoolItem()
{
	if (!Z_Registration_Info_UScriptStruct_FPoolItem.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FPoolItem.InnerSingleton, Z_Construct_UScriptStruct_FPoolItem_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FPoolItem.InnerSingleton;
}
// ********** End ScriptStruct FPoolItem ***********************************************************

// ********** Begin Class UObjectPoolSubsystem Function DelayActor *********************************
struct Z_Construct_UFunction_UObjectPoolSubsystem_DelayActor_Statics
{
	struct ObjectPoolSubsystem_eventDelayActor_Parms
	{
		AActor* InActor;
		float DelayTime;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/ObjectPoolSubsystem.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InActor;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DelayTime;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UObjectPoolSubsystem_DelayActor_Statics::NewProp_InActor = { "InActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ObjectPoolSubsystem_eventDelayActor_Parms, InActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UObjectPoolSubsystem_DelayActor_Statics::NewProp_DelayTime = { "DelayTime", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ObjectPoolSubsystem_eventDelayActor_Parms, DelayTime), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UObjectPoolSubsystem_DelayActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UObjectPoolSubsystem_DelayActor_Statics::NewProp_InActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UObjectPoolSubsystem_DelayActor_Statics::NewProp_DelayTime,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UObjectPoolSubsystem_DelayActor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UObjectPoolSubsystem_DelayActor_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UObjectPoolSubsystem, nullptr, "DelayActor", Z_Construct_UFunction_UObjectPoolSubsystem_DelayActor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UObjectPoolSubsystem_DelayActor_Statics::PropPointers), sizeof(Z_Construct_UFunction_UObjectPoolSubsystem_DelayActor_Statics::ObjectPoolSubsystem_eventDelayActor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UObjectPoolSubsystem_DelayActor_Statics::Function_MetaDataParams), Z_Construct_UFunction_UObjectPoolSubsystem_DelayActor_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UObjectPoolSubsystem_DelayActor_Statics::ObjectPoolSubsystem_eventDelayActor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UObjectPoolSubsystem_DelayActor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UObjectPoolSubsystem_DelayActor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UObjectPoolSubsystem::execDelayActor)
{
	P_GET_OBJECT(AActor,Z_Param_InActor);
	P_GET_PROPERTY(FFloatProperty,Z_Param_DelayTime);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DelayActor(Z_Param_InActor,Z_Param_DelayTime);
	P_NATIVE_END;
}
// ********** End Class UObjectPoolSubsystem Function DelayActor ***********************************

// ********** Begin Class UObjectPoolSubsystem Function GetPooledActor *****************************
struct Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor_Statics
{
	struct ObjectPoolSubsystem_eventGetPooledActor_Parms
	{
		TSubclassOf<AActor> ActorClass;
		FRotator SpawnRotator;
		FVector Spawnlocation;
		float RecyclingTime;
		AActor* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "ObjectPool" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe4\xbb\x8e\xe6\xb1\xa0\xe4\xb8\xad\xe8\x8e\xb7\xe5\x8f\x96\xe5\xaf\xb9\xe8\xb1\xa1\n" },
#endif
		{ "CPP_Default_RecyclingTime", "1.000000" },
		{ "ModuleRelativePath", "Public/ObjectPoolSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbb\x8e\xe6\xb1\xa0\xe4\xb8\xad\xe8\x8e\xb7\xe5\x8f\x96\xe5\xaf\xb9\xe8\xb1\xa1" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FClassPropertyParams NewProp_ActorClass;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SpawnRotator;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Spawnlocation;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RecyclingTime;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor_Statics::NewProp_ActorClass = { "ActorClass", nullptr, (EPropertyFlags)0x0014000000000080, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ObjectPoolSubsystem_eventGetPooledActor_Parms, ActorClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor_Statics::NewProp_SpawnRotator = { "SpawnRotator", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ObjectPoolSubsystem_eventGetPooledActor_Parms, SpawnRotator), Z_Construct_UScriptStruct_FRotator, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor_Statics::NewProp_Spawnlocation = { "Spawnlocation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ObjectPoolSubsystem_eventGetPooledActor_Parms, Spawnlocation), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor_Statics::NewProp_RecyclingTime = { "RecyclingTime", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ObjectPoolSubsystem_eventGetPooledActor_Parms, RecyclingTime), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ObjectPoolSubsystem_eventGetPooledActor_Parms, ReturnValue), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor_Statics::NewProp_ActorClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor_Statics::NewProp_SpawnRotator,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor_Statics::NewProp_Spawnlocation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor_Statics::NewProp_RecyclingTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UObjectPoolSubsystem, nullptr, "GetPooledActor", Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor_Statics::PropPointers), sizeof(Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor_Statics::ObjectPoolSubsystem_eventGetPooledActor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor_Statics::Function_MetaDataParams), Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor_Statics::ObjectPoolSubsystem_eventGetPooledActor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UObjectPoolSubsystem::execGetPooledActor)
{
	P_GET_OBJECT(UClass,Z_Param_ActorClass);
	P_GET_STRUCT(FRotator,Z_Param_SpawnRotator);
	P_GET_STRUCT(FVector,Z_Param_Spawnlocation);
	P_GET_PROPERTY(FFloatProperty,Z_Param_RecyclingTime);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(AActor**)Z_Param__Result=P_THIS->GetPooledActor(Z_Param_ActorClass,Z_Param_SpawnRotator,Z_Param_Spawnlocation,Z_Param_RecyclingTime);
	P_NATIVE_END;
}
// ********** End Class UObjectPoolSubsystem Function GetPooledActor *******************************

// ********** Begin Class UObjectPoolSubsystem Function InitializePool *****************************
struct Z_Construct_UFunction_UObjectPoolSubsystem_InitializePool_Statics
{
	struct ObjectPoolSubsystem_eventInitializePool_Parms
	{
		TSubclassOf<AActor> ActorClass;
		int32 InitialSize;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "ObjectPool" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x88\x9d\xe5\xa7\x8b\xe5\x8c\x96\xe6\xb1\xa0\n" },
#endif
		{ "ModuleRelativePath", "Public/ObjectPoolSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x88\x9d\xe5\xa7\x8b\xe5\x8c\x96\xe6\xb1\xa0" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FClassPropertyParams NewProp_ActorClass;
	static const UECodeGen_Private::FIntPropertyParams NewProp_InitialSize;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_UObjectPoolSubsystem_InitializePool_Statics::NewProp_ActorClass = { "ActorClass", nullptr, (EPropertyFlags)0x0014000000000080, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ObjectPoolSubsystem_eventInitializePool_Parms, ActorClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UObjectPoolSubsystem_InitializePool_Statics::NewProp_InitialSize = { "InitialSize", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ObjectPoolSubsystem_eventInitializePool_Parms, InitialSize), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UObjectPoolSubsystem_InitializePool_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UObjectPoolSubsystem_InitializePool_Statics::NewProp_ActorClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UObjectPoolSubsystem_InitializePool_Statics::NewProp_InitialSize,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UObjectPoolSubsystem_InitializePool_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UObjectPoolSubsystem_InitializePool_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UObjectPoolSubsystem, nullptr, "InitializePool", Z_Construct_UFunction_UObjectPoolSubsystem_InitializePool_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UObjectPoolSubsystem_InitializePool_Statics::PropPointers), sizeof(Z_Construct_UFunction_UObjectPoolSubsystem_InitializePool_Statics::ObjectPoolSubsystem_eventInitializePool_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UObjectPoolSubsystem_InitializePool_Statics::Function_MetaDataParams), Z_Construct_UFunction_UObjectPoolSubsystem_InitializePool_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UObjectPoolSubsystem_InitializePool_Statics::ObjectPoolSubsystem_eventInitializePool_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UObjectPoolSubsystem_InitializePool()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UObjectPoolSubsystem_InitializePool_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UObjectPoolSubsystem::execInitializePool)
{
	P_GET_OBJECT(UClass,Z_Param_ActorClass);
	P_GET_PROPERTY(FIntProperty,Z_Param_InitialSize);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->InitializePool(Z_Param_ActorClass,Z_Param_InitialSize);
	P_NATIVE_END;
}
// ********** End Class UObjectPoolSubsystem Function InitializePool *******************************

// ********** Begin Class UObjectPoolSubsystem Function ReturnActorToPool **************************
struct Z_Construct_UFunction_UObjectPoolSubsystem_ReturnActorToPool_Statics
{
	struct ObjectPoolSubsystem_eventReturnActorToPool_Parms
	{
		AActor* Actor;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "ObjectPool" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x9b\x9e\xe6\x94\xb6\xe5\xaf\xb9\xe8\xb1\xa1\n" },
#endif
		{ "ModuleRelativePath", "Public/ObjectPoolSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9b\x9e\xe6\x94\xb6\xe5\xaf\xb9\xe8\xb1\xa1" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Actor;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UObjectPoolSubsystem_ReturnActorToPool_Statics::NewProp_Actor = { "Actor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ObjectPoolSubsystem_eventReturnActorToPool_Parms, Actor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UObjectPoolSubsystem_ReturnActorToPool_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UObjectPoolSubsystem_ReturnActorToPool_Statics::NewProp_Actor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UObjectPoolSubsystem_ReturnActorToPool_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UObjectPoolSubsystem_ReturnActorToPool_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UObjectPoolSubsystem, nullptr, "ReturnActorToPool", Z_Construct_UFunction_UObjectPoolSubsystem_ReturnActorToPool_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UObjectPoolSubsystem_ReturnActorToPool_Statics::PropPointers), sizeof(Z_Construct_UFunction_UObjectPoolSubsystem_ReturnActorToPool_Statics::ObjectPoolSubsystem_eventReturnActorToPool_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UObjectPoolSubsystem_ReturnActorToPool_Statics::Function_MetaDataParams), Z_Construct_UFunction_UObjectPoolSubsystem_ReturnActorToPool_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UObjectPoolSubsystem_ReturnActorToPool_Statics::ObjectPoolSubsystem_eventReturnActorToPool_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UObjectPoolSubsystem_ReturnActorToPool()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UObjectPoolSubsystem_ReturnActorToPool_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UObjectPoolSubsystem::execReturnActorToPool)
{
	P_GET_OBJECT(AActor,Z_Param_Actor);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ReturnActorToPool(Z_Param_Actor);
	P_NATIVE_END;
}
// ********** End Class UObjectPoolSubsystem Function ReturnActorToPool ****************************

// ********** Begin Class UObjectPoolSubsystem *****************************************************
void UObjectPoolSubsystem::StaticRegisterNativesUObjectPoolSubsystem()
{
	UClass* Class = UObjectPoolSubsystem::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "DelayActor", &UObjectPoolSubsystem::execDelayActor },
		{ "GetPooledActor", &UObjectPoolSubsystem::execGetPooledActor },
		{ "InitializePool", &UObjectPoolSubsystem::execInitializePool },
		{ "ReturnActorToPool", &UObjectPoolSubsystem::execReturnActorToPool },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UObjectPoolSubsystem;
UClass* UObjectPoolSubsystem::GetPrivateStaticClass()
{
	using TClass = UObjectPoolSubsystem;
	if (!Z_Registration_Info_UClass_UObjectPoolSubsystem.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("ObjectPoolSubsystem"),
			Z_Registration_Info_UClass_UObjectPoolSubsystem.InnerSingleton,
			StaticRegisterNativesUObjectPoolSubsystem,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UObjectPoolSubsystem.InnerSingleton;
}
UClass* Z_Construct_UClass_UObjectPoolSubsystem_NoRegister()
{
	return UObjectPoolSubsystem::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UObjectPoolSubsystem_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xad\x90\xe7\xb3\xbb\xe7\xbb\x9f\xe7\xb1\xbb\n" },
#endif
		{ "IncludePath", "ObjectPoolSubsystem.h" },
		{ "ModuleRelativePath", "Public/ObjectPoolSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xad\x90\xe7\xb3\xbb\xe7\xbb\x9f\xe7\xb1\xbb" },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UObjectPoolSubsystem_DelayActor, "DelayActor" }, // 4108891561
		{ &Z_Construct_UFunction_UObjectPoolSubsystem_GetPooledActor, "GetPooledActor" }, // 3411329315
		{ &Z_Construct_UFunction_UObjectPoolSubsystem_InitializePool, "InitializePool" }, // 4221030019
		{ &Z_Construct_UFunction_UObjectPoolSubsystem_ReturnActorToPool, "ReturnActorToPool" }, // 2485253092
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UObjectPoolSubsystem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UObjectPoolSubsystem_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGameInstanceSubsystem,
	(UObject* (*)())Z_Construct_UPackage__Script_SimpleObjectPool,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UObjectPoolSubsystem_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UObjectPoolSubsystem_Statics::ClassParams = {
	&UObjectPoolSubsystem::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UObjectPoolSubsystem_Statics::Class_MetaDataParams), Z_Construct_UClass_UObjectPoolSubsystem_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UObjectPoolSubsystem()
{
	if (!Z_Registration_Info_UClass_UObjectPoolSubsystem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UObjectPoolSubsystem.OuterSingleton, Z_Construct_UClass_UObjectPoolSubsystem_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UObjectPoolSubsystem.OuterSingleton;
}
UObjectPoolSubsystem::UObjectPoolSubsystem() {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UObjectPoolSubsystem);
UObjectPoolSubsystem::~UObjectPoolSubsystem() {}
// ********** End Class UObjectPoolSubsystem *******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Play_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h__Script_SimpleObjectPool_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FPoolItem::StaticStruct, Z_Construct_UScriptStruct_FPoolItem_Statics::NewStructOps, TEXT("PoolItem"), &Z_Registration_Info_UScriptStruct_FPoolItem, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FPoolItem), 2344623753U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UObjectPoolSubsystem, UObjectPoolSubsystem::StaticClass, TEXT("UObjectPoolSubsystem"), &Z_Registration_Info_UClass_UObjectPoolSubsystem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UObjectPoolSubsystem), 1673051104U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Play_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h__Script_SimpleObjectPool_1319577975(TEXT("/Script/SimpleObjectPool"),
	Z_CompiledInDeferFile_FID_Play_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h__Script_SimpleObjectPool_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Play_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h__Script_SimpleObjectPool_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Play_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h__Script_SimpleObjectPool_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Play_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h__Script_SimpleObjectPool_Statics::ScriptStructInfo),
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
