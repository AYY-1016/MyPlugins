// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SimpleOctaNavVolume3D.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class UObject;
#ifdef SIMPLEOCTANAV3D_SimpleOctaNavVolume3D_generated_h
#error "SimpleOctaNavVolume3D.generated.h already included, missing '#pragma once' in SimpleOctaNavVolume3D.h"
#endif
#define SIMPLEOCTANAV3D_SimpleOctaNavVolume3D_generated_h

#define FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_46_SPARSE_DATA
#define FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_46_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_46_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_46_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetDivisionSize); \
	DECLARE_FUNCTION(execGetDivisionsZ); \
	DECLARE_FUNCTION(execGetDivisionsY); \
	DECLARE_FUNCTION(execGetDivisionsX); \
	DECLARE_FUNCTION(execGetTotalDivisions); \
	DECLARE_FUNCTION(execConvertCoordinatesToLocation); \
	DECLARE_FUNCTION(execConvertLocationToCoordinates); \
	DECLARE_FUNCTION(execFindPath);


#define FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_46_ACCESSORS
#define FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_46_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesASimpleOctaNavVolume3D(); \
	friend struct Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics; \
public: \
	DECLARE_CLASS(ASimpleOctaNavVolume3D, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SimpleOctaNav3D"), NO_API) \
	DECLARE_SERIALIZER(ASimpleOctaNavVolume3D)


#define FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_46_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ASimpleOctaNavVolume3D(ASimpleOctaNavVolume3D&&); \
	NO_API ASimpleOctaNavVolume3D(const ASimpleOctaNavVolume3D&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ASimpleOctaNavVolume3D); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ASimpleOctaNavVolume3D); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ASimpleOctaNavVolume3D) \
	NO_API virtual ~ASimpleOctaNavVolume3D();


#define FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_43_PROLOG
#define FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_46_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_46_SPARSE_DATA \
	FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_46_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_46_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_46_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_46_ACCESSORS \
	FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_46_INCLASS_NO_PURE_DECLS \
	FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_46_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SIMPLEOCTANAV3D_API UClass* StaticClass<class ASimpleOctaNavVolume3D>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h


#define FOREACH_ENUM_EPATHPREFERENCE(op) \
	op(EPathPreference::Ground) \
	op(EPathPreference::Fly) \
	op(EPathPreference::Near) 

enum class EPathPreference : uint8;
template<> struct TIsUEnumClass<EPathPreference> { enum { Value = true }; };
template<> SIMPLEOCTANAV3D_API UEnum* StaticEnum<EPathPreference>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
