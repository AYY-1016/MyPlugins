// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SimpleOctaNav3D/Public/SimpleOctaNavVolume3D.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSimpleOctaNavVolume3D() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FIntVector();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FLinearColor();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_USceneComponent_NoRegister();
	ENGINE_API UEnum* Z_Construct_UEnum_Engine_EObjectTypeQuery();
	PROCEDURALMESHCOMPONENT_API UClass* Z_Construct_UClass_UProceduralMeshComponent_NoRegister();
	SIMPLEOCTANAV3D_API UClass* Z_Construct_UClass_ASimpleOctaNavVolume3D();
	SIMPLEOCTANAV3D_API UClass* Z_Construct_UClass_ASimpleOctaNavVolume3D_NoRegister();
	SIMPLEOCTANAV3D_API UEnum* Z_Construct_UEnum_SimpleOctaNav3D_EPathPreference();
	UPackage* Z_Construct_UPackage__Script_SimpleOctaNav3D();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_EPathPreference;
	static UEnum* EPathPreference_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_EPathPreference.OuterSingleton)
		{
			Z_Registration_Info_UEnum_EPathPreference.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_SimpleOctaNav3D_EPathPreference, (UObject*)Z_Construct_UPackage__Script_SimpleOctaNav3D(), TEXT("EPathPreference"));
		}
		return Z_Registration_Info_UEnum_EPathPreference.OuterSingleton;
	}
	template<> SIMPLEOCTANAV3D_API UEnum* StaticEnum<EPathPreference>()
	{
		return EPathPreference_StaticEnum();
	}
	struct Z_Construct_UEnum_SimpleOctaNav3D_EPathPreference_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_SimpleOctaNav3D_EPathPreference_Statics::Enumerators[] = {
		{ "EPathPreference::Ground", (int64)EPathPreference::Ground },
		{ "EPathPreference::Fly", (int64)EPathPreference::Fly },
		{ "EPathPreference::Near", (int64)EPathPreference::Near },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_SimpleOctaNav3D_EPathPreference_Statics::Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Fly.DisplayName", "Fly" },
		{ "Fly.Name", "EPathPreference::Fly" },
		{ "Ground.DisplayName", "Ground" },
		{ "Ground.Name", "EPathPreference::Ground" },
		{ "ModuleRelativePath", "Public/SimpleOctaNavVolume3D.h" },
		{ "Near.DisplayName", "Near" },
		{ "Near.Name", "EPathPreference::Near" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_SimpleOctaNav3D_EPathPreference_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_SimpleOctaNav3D,
		nullptr,
		"EPathPreference",
		"EPathPreference",
		Z_Construct_UEnum_SimpleOctaNav3D_EPathPreference_Statics::Enumerators,
		RF_Public|RF_Transient|RF_MarkAsNative,
		UE_ARRAY_COUNT(Z_Construct_UEnum_SimpleOctaNav3D_EPathPreference_Statics::Enumerators),
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_SimpleOctaNav3D_EPathPreference_Statics::Enum_MetaDataParams), Z_Construct_UEnum_SimpleOctaNav3D_EPathPreference_Statics::Enum_MetaDataParams)
	};
	UEnum* Z_Construct_UEnum_SimpleOctaNav3D_EPathPreference()
	{
		if (!Z_Registration_Info_UEnum_EPathPreference.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EPathPreference.InnerSingleton, Z_Construct_UEnum_SimpleOctaNav3D_EPathPreference_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_EPathPreference.InnerSingleton;
	}
	DEFINE_FUNCTION(ASimpleOctaNavVolume3D::execGetDivisionSize)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(float*)Z_Param__Result=P_THIS->GetDivisionSize();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ASimpleOctaNavVolume3D::execGetDivisionsZ)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(int32*)Z_Param__Result=P_THIS->GetDivisionsZ();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ASimpleOctaNavVolume3D::execGetDivisionsY)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(int32*)Z_Param__Result=P_THIS->GetDivisionsY();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ASimpleOctaNavVolume3D::execGetDivisionsX)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(int32*)Z_Param__Result=P_THIS->GetDivisionsX();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ASimpleOctaNavVolume3D::execGetTotalDivisions)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(int32*)Z_Param__Result=P_THIS->GetTotalDivisions();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ASimpleOctaNavVolume3D::execConvertCoordinatesToLocation)
	{
		P_GET_STRUCT_REF(FIntVector,Z_Param_Out_coordinates);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FVector*)Z_Param__Result=P_THIS->ConvertCoordinatesToLocation(Z_Param_Out_coordinates);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ASimpleOctaNavVolume3D::execConvertLocationToCoordinates)
	{
		P_GET_STRUCT_REF(FVector,Z_Param_Out_location);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FIntVector*)Z_Param__Result=P_THIS->ConvertLocationToCoordinates(Z_Param_Out_location);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ASimpleOctaNavVolume3D::execFindPath)
	{
		P_GET_STRUCT_REF(FVector,Z_Param_Out_start);
		P_GET_STRUCT_REF(FVector,Z_Param_Out_destination);
		P_GET_TARRAY_REF(TEnumAsByte<EObjectTypeQuery>,Z_Param_Out_object_types);
		P_GET_OBJECT(UClass,Z_Param_actor_class_filter);
		P_GET_TARRAY_REF(FVector,Z_Param_Out_out_path);
		P_GET_OBJECT(AActor,Z_Param_InActor);
		P_GET_PROPERTY(FFloatProperty,Z_Param_DetectionRadius);
		P_GET_PROPERTY(FFloatProperty,Z_Param_DetectionHalfHeight);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->FindPath(Z_Param_Out_start,Z_Param_Out_destination,Z_Param_Out_object_types,Z_Param_actor_class_filter,Z_Param_Out_out_path,Z_Param_InActor,Z_Param_DetectionRadius,Z_Param_DetectionHalfHeight);
		P_NATIVE_END;
	}
	void ASimpleOctaNavVolume3D::StaticRegisterNativesASimpleOctaNavVolume3D()
	{
		UClass* Class = ASimpleOctaNavVolume3D::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "ConvertCoordinatesToLocation", &ASimpleOctaNavVolume3D::execConvertCoordinatesToLocation },
			{ "ConvertLocationToCoordinates", &ASimpleOctaNavVolume3D::execConvertLocationToCoordinates },
			{ "FindPath", &ASimpleOctaNavVolume3D::execFindPath },
			{ "GetDivisionSize", &ASimpleOctaNavVolume3D::execGetDivisionSize },
			{ "GetDivisionsX", &ASimpleOctaNavVolume3D::execGetDivisionsX },
			{ "GetDivisionsY", &ASimpleOctaNavVolume3D::execGetDivisionsY },
			{ "GetDivisionsZ", &ASimpleOctaNavVolume3D::execGetDivisionsZ },
			{ "GetTotalDivisions", &ASimpleOctaNavVolume3D::execGetTotalDivisions },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics
	{
		struct SimpleOctaNavVolume3D_eventConvertCoordinatesToLocation_Parms
		{
			FIntVector coordinates;
			FVector ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_coordinates_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_coordinates;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics::NewProp_coordinates_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics::NewProp_coordinates = { "coordinates", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleOctaNavVolume3D_eventConvertCoordinatesToLocation_Parms, coordinates), Z_Construct_UScriptStruct_FIntVector, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics::NewProp_coordinates_MetaData), Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics::NewProp_coordinates_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "DisplayName", "World Location" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleOctaNavVolume3D_eventConvertCoordinatesToLocation_Parms, ReturnValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics::NewProp_ReturnValue_MetaData), Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics::NewProp_ReturnValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics::NewProp_coordinates,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics::Function_MetaDataParams[] = {
		{ "Category", "SimpleOctaNavVolume3D" },
		{ "ModuleRelativePath", "Public/SimpleOctaNavVolume3D.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimpleOctaNavVolume3D, nullptr, "ConvertCoordinatesToLocation", nullptr, nullptr, Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics::SimpleOctaNavVolume3D_eventConvertCoordinatesToLocation_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics::SimpleOctaNavVolume3D_eventConvertCoordinatesToLocation_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics
	{
		struct SimpleOctaNavVolume3D_eventConvertLocationToCoordinates_Parms
		{
			FVector location;
			FIntVector ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_location_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_location;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics::NewProp_location_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics::NewProp_location = { "location", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleOctaNavVolume3D_eventConvertLocationToCoordinates_Parms, location), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics::NewProp_location_MetaData), Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics::NewProp_location_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "DisplayName", "Coordinates" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleOctaNavVolume3D_eventConvertLocationToCoordinates_Parms, ReturnValue), Z_Construct_UScriptStruct_FIntVector, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics::NewProp_ReturnValue_MetaData), Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics::NewProp_ReturnValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics::NewProp_location,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics::Function_MetaDataParams[] = {
		{ "Category", "SimpleOctaNavVolume3D" },
		{ "ModuleRelativePath", "Public/SimpleOctaNavVolume3D.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimpleOctaNavVolume3D, nullptr, "ConvertLocationToCoordinates", nullptr, nullptr, Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics::SimpleOctaNavVolume3D_eventConvertLocationToCoordinates_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics::SimpleOctaNavVolume3D_eventConvertLocationToCoordinates_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics
	{
		struct SimpleOctaNavVolume3D_eventFindPath_Parms
		{
			FVector start;
			FVector destination;
			TArray<TEnumAsByte<EObjectTypeQuery> > object_types;
			UClass* actor_class_filter;
			TArray<FVector> out_path;
			AActor* InActor;
			float DetectionRadius;
			float DetectionHalfHeight;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_start_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_start;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_destination_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_destination;
		static const UECodeGen_Private::FBytePropertyParams NewProp_object_types_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_object_types_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_object_types;
		static const UECodeGen_Private::FClassPropertyParams NewProp_actor_class_filter;
		static const UECodeGen_Private::FStructPropertyParams NewProp_out_path_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_out_path;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_InActor;
		static const UECodeGen_Private::FFloatPropertyParams NewProp_DetectionRadius;
		static const UECodeGen_Private::FFloatPropertyParams NewProp_DetectionHalfHeight;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_start_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_start = { "start", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleOctaNavVolume3D_eventFindPath_Parms, start), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_start_MetaData), Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_start_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_destination_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_destination = { "destination", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleOctaNavVolume3D_eventFindPath_Parms, destination), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_destination_MetaData), Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_destination_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_object_types_Inner = { "object_types", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Engine_EObjectTypeQuery, METADATA_PARAMS(0, nullptr) }; // 3930035403
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_object_types_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_object_types = { "object_types", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleOctaNavVolume3D_eventFindPath_Parms, object_types), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_object_types_MetaData), Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_object_types_MetaData) }; // 3930035403
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_actor_class_filter = { "actor_class_filter", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleOctaNavVolume3D_eventFindPath_Parms, actor_class_filter), Z_Construct_UClass_UClass, Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_out_path_Inner = { "out_path", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_out_path = { "out_path", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleOctaNavVolume3D_eventFindPath_Parms, out_path), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_InActor = { "InActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleOctaNavVolume3D_eventFindPath_Parms, InActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_DetectionRadius = { "DetectionRadius", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleOctaNavVolume3D_eventFindPath_Parms, DetectionRadius), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_DetectionHalfHeight = { "DetectionHalfHeight", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleOctaNavVolume3D_eventFindPath_Parms, DetectionHalfHeight), METADATA_PARAMS(0, nullptr) };
	void Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((SimpleOctaNavVolume3D_eventFindPath_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimpleOctaNavVolume3D_eventFindPath_Parms), &Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_start,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_destination,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_object_types_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_object_types,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_actor_class_filter,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_out_path_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_out_path,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_InActor,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_DetectionRadius,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_DetectionHalfHeight,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::Function_MetaDataParams[] = {
		{ "Category", "SimpleOctaNavVolume3D" },
		{ "CPP_Default_DetectionHalfHeight", "44.000000" },
		{ "CPP_Default_DetectionRadius", "34.000000" },
		{ "ModuleRelativePath", "Public/SimpleOctaNavVolume3D.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimpleOctaNavVolume3D, nullptr, "FindPath", nullptr, nullptr, Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::SimpleOctaNavVolume3D_eventFindPath_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::SimpleOctaNavVolume3D_eventFindPath_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionSize_Statics
	{
		struct SimpleOctaNavVolume3D_eventGetDivisionSize_Parms
		{
			float ReturnValue;
		};
		static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionSize_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleOctaNavVolume3D_eventGetDivisionSize_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionSize_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionSize_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionSize_Statics::Function_MetaDataParams[] = {
		{ "Category", "SimpleOctaNavVolume3D" },
		{ "ModuleRelativePath", "Public/SimpleOctaNavVolume3D.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionSize_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimpleOctaNavVolume3D, nullptr, "GetDivisionSize", nullptr, nullptr, Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionSize_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionSize_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionSize_Statics::SimpleOctaNavVolume3D_eventGetDivisionSize_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionSize_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionSize_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionSize_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionSize_Statics::SimpleOctaNavVolume3D_eventGetDivisionSize_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionSize()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionSize_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsX_Statics
	{
		struct SimpleOctaNavVolume3D_eventGetDivisionsX_Parms
		{
			int32 ReturnValue;
		};
		static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsX_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleOctaNavVolume3D_eventGetDivisionsX_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsX_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsX_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsX_Statics::Function_MetaDataParams[] = {
		{ "Category", "SimpleOctaNavVolume3D" },
		{ "ModuleRelativePath", "Public/SimpleOctaNavVolume3D.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsX_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimpleOctaNavVolume3D, nullptr, "GetDivisionsX", nullptr, nullptr, Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsX_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsX_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsX_Statics::SimpleOctaNavVolume3D_eventGetDivisionsX_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsX_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsX_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsX_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsX_Statics::SimpleOctaNavVolume3D_eventGetDivisionsX_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsX()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsX_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsY_Statics
	{
		struct SimpleOctaNavVolume3D_eventGetDivisionsY_Parms
		{
			int32 ReturnValue;
		};
		static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsY_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleOctaNavVolume3D_eventGetDivisionsY_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsY_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsY_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsY_Statics::Function_MetaDataParams[] = {
		{ "Category", "SimpleOctaNavVolume3D" },
		{ "ModuleRelativePath", "Public/SimpleOctaNavVolume3D.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsY_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimpleOctaNavVolume3D, nullptr, "GetDivisionsY", nullptr, nullptr, Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsY_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsY_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsY_Statics::SimpleOctaNavVolume3D_eventGetDivisionsY_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsY_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsY_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsY_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsY_Statics::SimpleOctaNavVolume3D_eventGetDivisionsY_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsY()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsY_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsZ_Statics
	{
		struct SimpleOctaNavVolume3D_eventGetDivisionsZ_Parms
		{
			int32 ReturnValue;
		};
		static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsZ_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleOctaNavVolume3D_eventGetDivisionsZ_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsZ_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsZ_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsZ_Statics::Function_MetaDataParams[] = {
		{ "Category", "SimpleOctaNavVolume3D" },
		{ "ModuleRelativePath", "Public/SimpleOctaNavVolume3D.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsZ_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimpleOctaNavVolume3D, nullptr, "GetDivisionsZ", nullptr, nullptr, Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsZ_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsZ_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsZ_Statics::SimpleOctaNavVolume3D_eventGetDivisionsZ_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsZ_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsZ_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsZ_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsZ_Statics::SimpleOctaNavVolume3D_eventGetDivisionsZ_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsZ()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsZ_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetTotalDivisions_Statics
	{
		struct SimpleOctaNavVolume3D_eventGetTotalDivisions_Parms
		{
			int32 ReturnValue;
		};
		static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetTotalDivisions_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleOctaNavVolume3D_eventGetTotalDivisions_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetTotalDivisions_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetTotalDivisions_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetTotalDivisions_Statics::Function_MetaDataParams[] = {
		{ "Category", "SimpleOctaNavVolume3D" },
		{ "ModuleRelativePath", "Public/SimpleOctaNavVolume3D.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetTotalDivisions_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimpleOctaNavVolume3D, nullptr, "GetTotalDivisions", nullptr, nullptr, Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetTotalDivisions_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetTotalDivisions_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetTotalDivisions_Statics::SimpleOctaNavVolume3D_eventGetTotalDivisions_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetTotalDivisions_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetTotalDivisions_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetTotalDivisions_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetTotalDivisions_Statics::SimpleOctaNavVolume3D_eventGetTotalDivisions_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetTotalDivisions()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetTotalDivisions_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASimpleOctaNavVolume3D);
	UClass* Z_Construct_UClass_ASimpleOctaNavVolume3D_NoRegister()
	{
		return ASimpleOctaNavVolume3D::StaticClass();
	}
	struct Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DefaultSceneComponent_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_DefaultSceneComponent;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ProceduralMesh_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ProceduralMesh;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DivisionsX_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_DivisionsX;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DivisionsY_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_DivisionsY;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DivisionsZ_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_DivisionsZ;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DivisionSize_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_DivisionSize;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_MinSharedNeighborAxes_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_MinSharedNeighborAxes;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LineThickness_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_LineThickness;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Color_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Color;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OctreeMaxDepth_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_OctreeMaxDepth;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OctreeMinCellSize_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_OctreeMinCellSize;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_SimpleOctaNav3D,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertCoordinatesToLocation, "ConvertCoordinatesToLocation" }, // 2567057761
		{ &Z_Construct_UFunction_ASimpleOctaNavVolume3D_ConvertLocationToCoordinates, "ConvertLocationToCoordinates" }, // 4274081699
		{ &Z_Construct_UFunction_ASimpleOctaNavVolume3D_FindPath, "FindPath" }, // 3114252544
		{ &Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionSize, "GetDivisionSize" }, // 2899412012
		{ &Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsX, "GetDivisionsX" }, // 148926021
		{ &Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsY, "GetDivisionsY" }, // 2688762691
		{ &Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetDivisionsZ, "GetDivisionsZ" }, // 589980758
		{ &Z_Construct_UFunction_ASimpleOctaNavVolume3D_GetTotalDivisions, "GetTotalDivisions" }, // 1694132980
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "SimpleOctaNavVolume3D.h" },
		{ "ModuleRelativePath", "Public/SimpleOctaNavVolume3D.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DefaultSceneComponent_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "Category", "SimpleOctaNavVolume3D" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Components\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/SimpleOctaNavVolume3D.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Components" },
#endif
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DefaultSceneComponent = { "DefaultSceneComponent", nullptr, (EPropertyFlags)0x00400000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimpleOctaNavVolume3D, DefaultSceneComponent), Z_Construct_UClass_USceneComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DefaultSceneComponent_MetaData), Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DefaultSceneComponent_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_ProceduralMesh_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "Category", "SimpleOctaNavVolume3D" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/SimpleOctaNavVolume3D.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_ProceduralMesh = { "ProceduralMesh", nullptr, (EPropertyFlags)0x00400000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimpleOctaNavVolume3D, ProceduralMesh), Z_Construct_UClass_UProceduralMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_ProceduralMesh_MetaData), Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_ProceduralMesh_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DivisionsX_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "Category", "SimpleOctaNavVolume3D|Pathfinding" },
		{ "ClampMin", "1" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Grid settings\n" },
#endif
		{ "ModuleRelativePath", "Public/SimpleOctaNavVolume3D.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Grid settings" },
#endif
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DivisionsX = { "DivisionsX", nullptr, (EPropertyFlags)0x0040000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimpleOctaNavVolume3D, DivisionsX), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DivisionsX_MetaData), Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DivisionsX_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DivisionsY_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "Category", "SimpleOctaNavVolume3D|Pathfinding" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/SimpleOctaNavVolume3D.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DivisionsY = { "DivisionsY", nullptr, (EPropertyFlags)0x0040000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimpleOctaNavVolume3D, DivisionsY), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DivisionsY_MetaData), Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DivisionsY_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DivisionsZ_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "Category", "SimpleOctaNavVolume3D|Pathfinding" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/SimpleOctaNavVolume3D.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DivisionsZ = { "DivisionsZ", nullptr, (EPropertyFlags)0x0040000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimpleOctaNavVolume3D, DivisionsZ), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DivisionsZ_MetaData), Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DivisionsZ_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DivisionSize_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "Category", "SimpleOctaNavVolume3D|Pathfinding" },
		{ "ClampMin", "1" },
		{ "ModuleRelativePath", "Public/SimpleOctaNavVolume3D.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DivisionSize = { "DivisionSize", nullptr, (EPropertyFlags)0x0040000000000015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimpleOctaNavVolume3D, DivisionSize), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DivisionSize_MetaData), Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DivisionSize_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_MinSharedNeighborAxes_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "Category", "SimpleOctaNavVolume3D|Pathfinding" },
		{ "ClampMax", "2" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/SimpleOctaNavVolume3D.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_MinSharedNeighborAxes = { "MinSharedNeighborAxes", nullptr, (EPropertyFlags)0x0040000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimpleOctaNavVolume3D, MinSharedNeighborAxes), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_MinSharedNeighborAxes_MetaData), Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_MinSharedNeighborAxes_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_LineThickness_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "Category", "SimpleOctaNavVolume3D|Aesthetics" },
		{ "ClampMin", "0" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Look settings\n" },
#endif
		{ "ModuleRelativePath", "Public/SimpleOctaNavVolume3D.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Look settings" },
#endif
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_LineThickness = { "LineThickness", nullptr, (EPropertyFlags)0x0040000000000015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimpleOctaNavVolume3D, LineThickness), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_LineThickness_MetaData), Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_LineThickness_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_Color_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "Category", "SimpleOctaNavVolume3D|Aesthetics" },
		{ "ModuleRelativePath", "Public/SimpleOctaNavVolume3D.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_Color = { "Color", nullptr, (EPropertyFlags)0x0040000000000015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimpleOctaNavVolume3D, Color), Z_Construct_UScriptStruct_FLinearColor, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_Color_MetaData), Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_Color_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_OctreeMaxDepth_MetaData[] = {
		{ "Category", "SimpleOctaNavVolume3D|Octree" },
		{ "ClampMax", "10" },
		{ "ClampMin", "1" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// ====== Octree settings ======\n// \xe6\x9c\x80\xe5\xa4\xa7\xe6\xb7\xb1\xe5\xba\xa6\xef\xbc\x88""4~6 \xe4\xb8\x80\xe8\x88\xac\xe5\xa4\x9f\xe7\x94\xa8\xef\xbc\x89\n" },
#endif
		{ "ModuleRelativePath", "Public/SimpleOctaNavVolume3D.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "====== Octree settings ======\n\xe6\x9c\x80\xe5\xa4\xa7\xe6\xb7\xb1\xe5\xba\xa6\xef\xbc\x88""4~6 \xe4\xb8\x80\xe8\x88\xac\xe5\xa4\x9f\xe7\x94\xa8\xef\xbc\x89" },
#endif
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_OctreeMaxDepth = { "OctreeMaxDepth", nullptr, (EPropertyFlags)0x0040000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimpleOctaNavVolume3D, OctreeMaxDepth), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_OctreeMaxDepth_MetaData), Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_OctreeMaxDepth_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_OctreeMinCellSize_MetaData[] = {
		{ "Category", "SimpleOctaNavVolume3D|Octree" },
		{ "ClampMin", "1.000000" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe4\xb8\x8e\xe7\xbd\x91\xe6\xa0\xbc\xe5\x88\x86\xe8\xbe\xa8\xe7\x8e\x87\xe5\xaf\xb9\xe9\xbd\x90\xef\xbc\x9a\xe5\x8f\xb6\xe5\xad\x90\xe6\xa0\xbc\xe5\xad\x90\xe5\xb0\xba\xe5\xaf\xb8\xe4\xb8\x8d\xe5\xb0\x8f\xe4\xba\x8e\xe8\xbf\x99\xe4\xb8\xaa\n" },
#endif
		{ "ModuleRelativePath", "Public/SimpleOctaNavVolume3D.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xb8\x8e\xe7\xbd\x91\xe6\xa0\xbc\xe5\x88\x86\xe8\xbe\xa8\xe7\x8e\x87\xe5\xaf\xb9\xe9\xbd\x90\xef\xbc\x9a\xe5\x8f\xb6\xe5\xad\x90\xe6\xa0\xbc\xe5\xad\x90\xe5\xb0\xba\xe5\xaf\xb8\xe4\xb8\x8d\xe5\xb0\x8f\xe4\xba\x8e\xe8\xbf\x99\xe4\xb8\xaa" },
#endif
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_OctreeMinCellSize = { "OctreeMinCellSize", nullptr, (EPropertyFlags)0x0040000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimpleOctaNavVolume3D, OctreeMinCellSize), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_OctreeMinCellSize_MetaData), Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_OctreeMinCellSize_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DefaultSceneComponent,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_ProceduralMesh,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DivisionsX,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DivisionsY,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DivisionsZ,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_DivisionSize,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_MinSharedNeighborAxes,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_LineThickness,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_Color,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_OctreeMaxDepth,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::NewProp_OctreeMinCellSize,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASimpleOctaNavVolume3D>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::ClassParams = {
		&ASimpleOctaNavVolume3D::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::Class_MetaDataParams), Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_ASimpleOctaNavVolume3D()
	{
		if (!Z_Registration_Info_UClass_ASimpleOctaNavVolume3D.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASimpleOctaNavVolume3D.OuterSingleton, Z_Construct_UClass_ASimpleOctaNavVolume3D_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_ASimpleOctaNavVolume3D.OuterSingleton;
	}
	template<> SIMPLEOCTANAV3D_API UClass* StaticClass<ASimpleOctaNavVolume3D>()
	{
		return ASimpleOctaNavVolume3D::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(ASimpleOctaNavVolume3D);
	ASimpleOctaNavVolume3D::~ASimpleOctaNavVolume3D() {}
	struct Z_CompiledInDeferFile_FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_Statics::EnumInfo[] = {
		{ EPathPreference_StaticEnum, TEXT("EPathPreference"), &Z_Registration_Info_UEnum_EPathPreference, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 151320848U) },
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_ASimpleOctaNavVolume3D, ASimpleOctaNavVolume3D::StaticClass, TEXT("ASimpleOctaNavVolume3D"), &Z_Registration_Info_UClass_ASimpleOctaNavVolume3D, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASimpleOctaNavVolume3D), 432219926U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_1250446170(TEXT("/Script/SimpleOctaNav3D"),
		Z_CompiledInDeferFile_FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_Statics::ClassInfo),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_project_NavAndPoolTest_Plugins_SimpleOctaNav3D_Source_SimpleOctaNav3D_Public_SimpleOctaNavVolume3D_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
