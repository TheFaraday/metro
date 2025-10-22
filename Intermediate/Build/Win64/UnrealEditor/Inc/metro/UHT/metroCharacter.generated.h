// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "metroCharacter.h"

#ifdef METRO_metroCharacter_generated_h
#error "metroCharacter.generated.h already included, missing '#pragma once' in metroCharacter.h"
#endif
#define METRO_metroCharacter_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AmetroCharacter **********************************************************
#define FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroCharacter_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDoJumpEnd); \
	DECLARE_FUNCTION(execDoJumpStart); \
	DECLARE_FUNCTION(execDoLook); \
	DECLARE_FUNCTION(execDoMove);


METRO_API UClass* Z_Construct_UClass_AmetroCharacter_NoRegister();

#define FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroCharacter_h_24_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAmetroCharacter(); \
	friend struct Z_Construct_UClass_AmetroCharacter_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend METRO_API UClass* Z_Construct_UClass_AmetroCharacter_NoRegister(); \
public: \
	DECLARE_CLASS2(AmetroCharacter, ACharacter, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/metro"), Z_Construct_UClass_AmetroCharacter_NoRegister) \
	DECLARE_SERIALIZER(AmetroCharacter)


#define FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroCharacter_h_24_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AmetroCharacter(AmetroCharacter&&) = delete; \
	AmetroCharacter(const AmetroCharacter&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AmetroCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AmetroCharacter); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(AmetroCharacter) \
	NO_API virtual ~AmetroCharacter();


#define FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroCharacter_h_21_PROLOG
#define FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroCharacter_h_24_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroCharacter_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroCharacter_h_24_INCLASS_NO_PURE_DECLS \
	FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroCharacter_h_24_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AmetroCharacter;

// ********** End Class AmetroCharacter ************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroCharacter_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
