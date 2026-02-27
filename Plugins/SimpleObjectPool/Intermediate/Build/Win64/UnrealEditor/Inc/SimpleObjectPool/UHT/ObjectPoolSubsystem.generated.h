// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ObjectPoolSubsystem.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
#ifdef SIMPLEOBJECTPOOL_ObjectPoolSubsystem_generated_h
#error "ObjectPoolSubsystem.generated.h already included, missing '#pragma once' in ObjectPoolSubsystem.h"
#endif
#define SIMPLEOBJECTPOOL_ObjectPoolSubsystem_generated_h

#define FID_project_NavAndPoolTest_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_10_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FPoolItem_Statics; \
	static class UScriptStruct* StaticStruct();


template<> SIMPLEOBJECTPOOL_API UScriptStruct* StaticStruct<struct FPoolItem>();

#define FID_project_NavAndPoolTest_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_SPARSE_DATA
#define FID_project_NavAndPoolTest_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_project_NavAndPoolTest_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_project_NavAndPoolTest_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void GetPooledActorOnMulticast_Implementation(TSubclassOf<AActor>  ActorClass, FRotator SpawnRotator, FVector Spawnlocation, bool bAutomaticallyReturnPool, float RecyclingTime); \
	virtual void GetPooledActorOnServer_Implementation(TSubclassOf<AActor>  ActorClass, FRotator SpawnRotator, FVector Spawnlocation, bool bAutomaticallyReturnPool, float RecyclingTime); \
 \
	DECLARE_FUNCTION(execDelayActor); \
	DECLARE_FUNCTION(execReturnActorToPool); \
	DECLARE_FUNCTION(execGetPooledActorOnMulticast); \
	DECLARE_FUNCTION(execGetPooledActorOnServer); \
	DECLARE_FUNCTION(execGetPooledActor); \
	DECLARE_FUNCTION(execInitializePool);


#define FID_project_NavAndPoolTest_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_ACCESSORS
#define FID_project_NavAndPoolTest_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_CALLBACK_WRAPPERS
#define FID_project_NavAndPoolTest_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUObjectPoolSubsystem(); \
	friend struct Z_Construct_UClass_UObjectPoolSubsystem_Statics; \
public: \
	DECLARE_CLASS(UObjectPoolSubsystem, UGameInstanceSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SimpleObjectPool"), NO_API) \
	DECLARE_SERIALIZER(UObjectPoolSubsystem)


#define FID_project_NavAndPoolTest_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UObjectPoolSubsystem(); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UObjectPoolSubsystem(UObjectPoolSubsystem&&); \
	NO_API UObjectPoolSubsystem(const UObjectPoolSubsystem&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UObjectPoolSubsystem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UObjectPoolSubsystem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UObjectPoolSubsystem) \
	NO_API virtual ~UObjectPoolSubsystem();


#define FID_project_NavAndPoolTest_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_21_PROLOG
#define FID_project_NavAndPoolTest_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_project_NavAndPoolTest_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_SPARSE_DATA \
	FID_project_NavAndPoolTest_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_project_NavAndPoolTest_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_project_NavAndPoolTest_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_project_NavAndPoolTest_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_ACCESSORS \
	FID_project_NavAndPoolTest_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_CALLBACK_WRAPPERS \
	FID_project_NavAndPoolTest_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_INCLASS_NO_PURE_DECLS \
	FID_project_NavAndPoolTest_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SIMPLEOBJECTPOOL_API UClass* StaticClass<class UObjectPoolSubsystem>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_project_NavAndPoolTest_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
