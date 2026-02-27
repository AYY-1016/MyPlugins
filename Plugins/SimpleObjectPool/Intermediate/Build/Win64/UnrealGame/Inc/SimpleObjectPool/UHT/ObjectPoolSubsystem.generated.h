// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ObjectPoolSubsystem.h"

#ifdef SIMPLEOBJECTPOOL_ObjectPoolSubsystem_generated_h
#error "ObjectPoolSubsystem.generated.h already included, missing '#pragma once' in ObjectPoolSubsystem.h"
#endif
#define SIMPLEOBJECTPOOL_ObjectPoolSubsystem_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class AActor;

// ********** Begin ScriptStruct FPoolItem *********************************************************
#define FID_Play_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_10_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FPoolItem_Statics; \
	static class UScriptStruct* StaticStruct();


struct FPoolItem;
// ********** End ScriptStruct FPoolItem ***********************************************************

// ********** Begin Class UObjectPoolSubsystem *****************************************************
#define FID_Play_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDelayActor); \
	DECLARE_FUNCTION(execReturnActorToPool); \
	DECLARE_FUNCTION(execGetPooledActor); \
	DECLARE_FUNCTION(execInitializePool);


SIMPLEOBJECTPOOL_API UClass* Z_Construct_UClass_UObjectPoolSubsystem_NoRegister();

#define FID_Play_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUObjectPoolSubsystem(); \
	friend struct Z_Construct_UClass_UObjectPoolSubsystem_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SIMPLEOBJECTPOOL_API UClass* Z_Construct_UClass_UObjectPoolSubsystem_NoRegister(); \
public: \
	DECLARE_CLASS2(UObjectPoolSubsystem, UGameInstanceSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SimpleObjectPool"), Z_Construct_UClass_UObjectPoolSubsystem_NoRegister) \
	DECLARE_SERIALIZER(UObjectPoolSubsystem)


#define FID_Play_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UObjectPoolSubsystem(); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UObjectPoolSubsystem(UObjectPoolSubsystem&&) = delete; \
	UObjectPoolSubsystem(const UObjectPoolSubsystem&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UObjectPoolSubsystem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UObjectPoolSubsystem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UObjectPoolSubsystem) \
	NO_API virtual ~UObjectPoolSubsystem();


#define FID_Play_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_21_PROLOG
#define FID_Play_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Play_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Play_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_INCLASS_NO_PURE_DECLS \
	FID_Play_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h_24_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UObjectPoolSubsystem;

// ********** End Class UObjectPoolSubsystem *******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Play_Plugins_SimpleObjectPool_Source_SimpleObjectPool_Public_ObjectPoolSubsystem_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
