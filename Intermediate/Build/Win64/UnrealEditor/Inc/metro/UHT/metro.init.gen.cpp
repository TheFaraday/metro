// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodemetro_init() {}
	METRO_API UFunction* Z_Construct_UDelegateFunction_metro_OnEnemyDied__DelegateSignature();
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_metro;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_metro()
	{
		if (!Z_Registration_Info_UPackage__Script_metro.OuterSingleton)
		{
			static UObject* (*const SingletonFuncArray[])() = {
				(UObject* (*)())Z_Construct_UDelegateFunction_metro_OnEnemyDied__DelegateSignature,
			};
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/metro",
				SingletonFuncArray,
				UE_ARRAY_COUNT(SingletonFuncArray),
				PKG_CompiledIn | 0x00000000,
				0x0D04158A,
				0xA7065C00,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_metro.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_metro.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_metro(Z_Construct_UPackage__Script_metro, TEXT("/Script/metro"), Z_Registration_Info_UPackage__Script_metro, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x0D04158A, 0xA7065C00));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
