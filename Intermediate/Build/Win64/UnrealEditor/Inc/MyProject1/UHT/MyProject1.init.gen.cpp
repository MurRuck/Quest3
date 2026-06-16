// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMyProject1_init() {}
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_MyProject1;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_MyProject1()
	{
		if (!Z_Registration_Info_UPackage__Script_MyProject1.OuterSingleton)
		{
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/MyProject1",
				nullptr,
				0,
				PKG_CompiledIn | 0x00000000,
				0x26CC7357,
				0x37094A48,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_MyProject1.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_MyProject1.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_MyProject1(Z_Construct_UPackage__Script_MyProject1, TEXT("/Script/MyProject1"), Z_Registration_Info_UPackage__Script_MyProject1, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x26CC7357, 0x37094A48));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
