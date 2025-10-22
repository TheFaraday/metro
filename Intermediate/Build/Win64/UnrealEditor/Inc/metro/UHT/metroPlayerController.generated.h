// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "metroPlayerController.h"

#ifdef METRO_metroPlayerController_generated_h
#error "metroPlayerController.generated.h already included, missing '#pragma once' in metroPlayerController.h"
#endif
#define METRO_metroPlayerController_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AmetroPlayerController ***************************************************
METRO_API UClass* Z_Construct_UClass_AmetroPlayerController_NoRegister();

#define FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroPlayerController_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAmetroPlayerController(); \
	friend struct Z_Construct_UClass_AmetroPlayerController_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend METRO_API UClass* Z_Construct_UClass_AmetroPlayerController_NoRegister(); \
public: \
	DECLARE_CLASS2(AmetroPlayerController, APlayerController, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/metro"), Z_Construct_UClass_AmetroPlayerController_NoRegister) \
	DECLARE_SERIALIZER(AmetroPlayerController)


#define FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroPlayerController_h_18_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AmetroPlayerController(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	AmetroPlayerController(AmetroPlayerController&&) = delete; \
	AmetroPlayerController(const AmetroPlayerController&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AmetroPlayerController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AmetroPlayerController); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AmetroPlayerController) \
	NO_API virtual ~AmetroPlayerController();


#define FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroPlayerController_h_15_PROLOG
#define FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroPlayerController_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroPlayerController_h_18_INCLASS_NO_PURE_DECLS \
	FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroPlayerController_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AmetroPlayerController;

// ********** End Class AmetroPlayerController *****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Tong_Documents_Unreal_Projects_metro_Source_metro_metroPlayerController_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
