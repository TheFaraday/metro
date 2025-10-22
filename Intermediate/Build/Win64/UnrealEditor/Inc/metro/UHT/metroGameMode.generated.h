// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "metroGameMode.h"

#ifdef METRO_metroGameMode_generated_h
#error "metroGameMode.generated.h already included, missing '#pragma once' in metroGameMode.h"
#endif
#define METRO_metroGameMode_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AmetroGameMode ***********************************************************
METRO_API UClass* Z_Construct_UClass_AmetroGameMode_NoRegister();

#define FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroGameMode_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAmetroGameMode(); \
	friend struct Z_Construct_UClass_AmetroGameMode_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend METRO_API UClass* Z_Construct_UClass_AmetroGameMode_NoRegister(); \
public: \
	DECLARE_CLASS2(AmetroGameMode, AGameModeBase, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/metro"), Z_Construct_UClass_AmetroGameMode_NoRegister) \
	DECLARE_SERIALIZER(AmetroGameMode)


#define FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroGameMode_h_15_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AmetroGameMode(AmetroGameMode&&) = delete; \
	AmetroGameMode(const AmetroGameMode&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AmetroGameMode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AmetroGameMode); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(AmetroGameMode) \
	NO_API virtual ~AmetroGameMode();


#define FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroGameMode_h_12_PROLOG
#define FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroGameMode_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroGameMode_h_15_INCLASS_NO_PURE_DECLS \
	FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroGameMode_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AmetroGameMode;

// ********** End Class AmetroGameMode *************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroGameMode_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
