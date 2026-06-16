// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MyProject1/Public/APuzzleSpawner.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAPuzzleSpawner() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
MYPROJECT1_API UClass* Z_Construct_UClass_AAPuzzleSpawner();
MYPROJECT1_API UClass* Z_Construct_UClass_AAPuzzleSpawner_NoRegister();
UPackage* Z_Construct_UPackage__Script_MyProject1();
// End Cross Module References

// Begin Class AAPuzzleSpawner
void AAPuzzleSpawner::StaticRegisterNativesAAPuzzleSpawner()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AAPuzzleSpawner);
UClass* Z_Construct_UClass_AAPuzzleSpawner_NoRegister()
{
	return AAPuzzleSpawner::StaticClass();
}
struct Z_Construct_UClass_AAPuzzleSpawner_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "APuzzleSpawner.h" },
		{ "ModuleRelativePath", "Public/APuzzleSpawner.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MovingActor_MetaData[] = {
		{ "Category", "Actor" },
		{ "ModuleRelativePath", "Public/APuzzleSpawner.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RotatingActor_MetaData[] = {
		{ "Category", "Actor" },
		{ "ModuleRelativePath", "Public/APuzzleSpawner.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RandSpawnCnt_MetaData[] = {
		{ "Category", "Actor" },
		{ "ModuleRelativePath", "Public/APuzzleSpawner.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FClassPropertyParams NewProp_MovingActor;
	static const UECodeGen_Private::FClassPropertyParams NewProp_RotatingActor;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RandSpawnCnt;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AAPuzzleSpawner>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AAPuzzleSpawner_Statics::NewProp_MovingActor = { "MovingActor", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AAPuzzleSpawner, MovingActor), Z_Construct_UClass_UClass, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MovingActor_MetaData), NewProp_MovingActor_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AAPuzzleSpawner_Statics::NewProp_RotatingActor = { "RotatingActor", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AAPuzzleSpawner, RotatingActor), Z_Construct_UClass_UClass, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RotatingActor_MetaData), NewProp_RotatingActor_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AAPuzzleSpawner_Statics::NewProp_RandSpawnCnt = { "RandSpawnCnt", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AAPuzzleSpawner, RandSpawnCnt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RandSpawnCnt_MetaData), NewProp_RandSpawnCnt_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AAPuzzleSpawner_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AAPuzzleSpawner_Statics::NewProp_MovingActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AAPuzzleSpawner_Statics::NewProp_RotatingActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AAPuzzleSpawner_Statics::NewProp_RandSpawnCnt,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AAPuzzleSpawner_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AAPuzzleSpawner_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MyProject1,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AAPuzzleSpawner_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AAPuzzleSpawner_Statics::ClassParams = {
	&AAPuzzleSpawner::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AAPuzzleSpawner_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AAPuzzleSpawner_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AAPuzzleSpawner_Statics::Class_MetaDataParams), Z_Construct_UClass_AAPuzzleSpawner_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AAPuzzleSpawner()
{
	if (!Z_Registration_Info_UClass_AAPuzzleSpawner.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AAPuzzleSpawner.OuterSingleton, Z_Construct_UClass_AAPuzzleSpawner_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AAPuzzleSpawner.OuterSingleton;
}
template<> MYPROJECT1_API UClass* StaticClass<AAPuzzleSpawner>()
{
	return AAPuzzleSpawner::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AAPuzzleSpawner);
AAPuzzleSpawner::~AAPuzzleSpawner() {}
// End Class AAPuzzleSpawner

// Begin Registration
struct Z_CompiledInDeferFile_FID_MyProject1_Source_MyProject1_Public_APuzzleSpawner_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AAPuzzleSpawner, AAPuzzleSpawner::StaticClass, TEXT("AAPuzzleSpawner"), &Z_Registration_Info_UClass_AAPuzzleSpawner, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AAPuzzleSpawner), 1043875817U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_MyProject1_Source_MyProject1_Public_APuzzleSpawner_h_3792077468(TEXT("/Script/MyProject1"),
	Z_CompiledInDeferFile_FID_MyProject1_Source_MyProject1_Public_APuzzleSpawner_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_MyProject1_Source_MyProject1_Public_APuzzleSpawner_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
