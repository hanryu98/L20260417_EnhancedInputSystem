// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Rocket.h"

#ifdef ENHANCEDINPUTSYSTEM_Rocket_generated_h
#error "Rocket.generated.h already included, missing '#pragma once' in Rocket.h"
#endif
#define ENHANCEDINPUTSYSTEM_Rocket_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ARocket ******************************************************************
#define FID_Work_L20260417_EnhancedInputSystem_EnhancedInputSystem_Source_EnhancedInputSystem_Rocket_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDelayFunction);


struct Z_Construct_UClass_ARocket_Statics;
ENHANCEDINPUTSYSTEM_API UClass* Z_Construct_UClass_ARocket_NoRegister();

#define FID_Work_L20260417_EnhancedInputSystem_EnhancedInputSystem_Source_EnhancedInputSystem_Rocket_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesARocket(); \
	friend struct ::Z_Construct_UClass_ARocket_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend ENHANCEDINPUTSYSTEM_API UClass* ::Z_Construct_UClass_ARocket_NoRegister(); \
public: \
	DECLARE_CLASS2(ARocket, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/EnhancedInputSystem"), Z_Construct_UClass_ARocket_NoRegister) \
	DECLARE_SERIALIZER(ARocket)


#define FID_Work_L20260417_EnhancedInputSystem_EnhancedInputSystem_Source_EnhancedInputSystem_Rocket_h_12_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ARocket(ARocket&&) = delete; \
	ARocket(const ARocket&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ARocket); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ARocket); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ARocket) \
	NO_API virtual ~ARocket();


#define FID_Work_L20260417_EnhancedInputSystem_EnhancedInputSystem_Source_EnhancedInputSystem_Rocket_h_9_PROLOG
#define FID_Work_L20260417_EnhancedInputSystem_EnhancedInputSystem_Source_EnhancedInputSystem_Rocket_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Work_L20260417_EnhancedInputSystem_EnhancedInputSystem_Source_EnhancedInputSystem_Rocket_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Work_L20260417_EnhancedInputSystem_EnhancedInputSystem_Source_EnhancedInputSystem_Rocket_h_12_INCLASS_NO_PURE_DECLS \
	FID_Work_L20260417_EnhancedInputSystem_EnhancedInputSystem_Source_EnhancedInputSystem_Rocket_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ARocket;

// ********** End Class ARocket ********************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Work_L20260417_EnhancedInputSystem_EnhancedInputSystem_Source_EnhancedInputSystem_Rocket_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
