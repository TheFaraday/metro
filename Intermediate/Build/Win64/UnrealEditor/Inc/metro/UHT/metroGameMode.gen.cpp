// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "metro/metroGameMode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodemetroGameMode() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
METRO_API UClass* Z_Construct_UClass_AmetroGameMode();
METRO_API UClass* Z_Construct_UClass_AmetroGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_metro();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AmetroGameMode ***********************************************************
void AmetroGameMode::StaticRegisterNativesAmetroGameMode()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_AmetroGameMode;
UClass* AmetroGameMode::GetPrivateStaticClass()
{
	using TClass = AmetroGameMode;
	if (!Z_Registration_Info_UClass_AmetroGameMode.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("metroGameMode"),
			Z_Registration_Info_UClass_AmetroGameMode.InnerSingleton,
			StaticRegisterNativesAmetroGameMode,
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
	return Z_Registration_Info_UClass_AmetroGameMode.InnerSingleton;
}
UClass* Z_Construct_UClass_AmetroGameMode_NoRegister()
{
	return AmetroGameMode::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AmetroGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n *  Simple GameMode for a third person game\n */" },
#endif
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "metroGameMode.h" },
		{ "ModuleRelativePath", "metroGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Simple GameMode for a third person game" },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AmetroGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AmetroGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_metro,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AmetroGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AmetroGameMode_Statics::ClassParams = {
	&AmetroGameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x008003ADu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AmetroGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_AmetroGameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AmetroGameMode()
{
	if (!Z_Registration_Info_UClass_AmetroGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AmetroGameMode.OuterSingleton, Z_Construct_UClass_AmetroGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AmetroGameMode.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AmetroGameMode);
AmetroGameMode::~AmetroGameMode() {}
// ********** End Class AmetroGameMode *************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroGameMode_h__Script_metro_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AmetroGameMode, AmetroGameMode::StaticClass, TEXT("AmetroGameMode"), &Z_Registration_Info_UClass_AmetroGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AmetroGameMode), 1381920748U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroGameMode_h__Script_metro_4258433686(TEXT("/Script/metro"),
	Z_CompiledInDeferFile_FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroGameMode_h__Script_metro_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroGameMode_h__Script_metro_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
