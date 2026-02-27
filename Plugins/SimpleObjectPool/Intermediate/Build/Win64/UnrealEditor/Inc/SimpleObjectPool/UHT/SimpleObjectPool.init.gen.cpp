// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSimpleObjectPool_init() {}
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_SimpleObjectPool;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_SimpleObjectPool()
	{
		if (!Z_Registration_Info_UPackage__Script_SimpleObjectPool.OuterSingleton)
		{
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/SimpleObjectPool",
				nullptr,
				0,
				PKG_CompiledIn | 0x00000000,
				0xFD545B70,
				0x92FD7A60,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_SimpleObjectPool.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_SimpleObjectPool.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_SimpleObjectPool(Z_Construct_UPackage__Script_SimpleObjectPool, TEXT("/Script/SimpleObjectPool"), Z_Registration_Info_UPackage__Script_SimpleObjectPool, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0xFD545B70, 0x92FD7A60));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
