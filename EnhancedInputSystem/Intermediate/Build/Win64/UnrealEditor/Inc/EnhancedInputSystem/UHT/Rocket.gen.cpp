// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "EnhancedInputSystem/Rocket.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeRocket() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENHANCEDINPUTSYSTEM_API UClass* Z_Construct_UClass_ARocket();
ENHANCEDINPUTSYSTEM_API UClass* Z_Construct_UClass_ARocket_NoRegister();
UPackage* Z_Construct_UPackage__Script_EnhancedInputSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ARocket Function DelayFunction *******************************************
struct Z_Construct_UFunction_ARocket_DelayFunction_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Rocket.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function DelayFunction constinit property declarations *************************
// ********** End Function DelayFunction constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ARocket_DelayFunction_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ARocket, nullptr, "DelayFunction", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ARocket_DelayFunction_Statics::Function_MetaDataParams), Z_Construct_UFunction_ARocket_DelayFunction_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ARocket_DelayFunction()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ARocket_DelayFunction_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ARocket::execDelayFunction)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DelayFunction();
	P_NATIVE_END;
}
// ********** End Class ARocket Function DelayFunction *********************************************

// ********** Begin Class ARocket ******************************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_ARocket;
UClass* ARocket::GetPrivateStaticClass()
{
	using TClass = ARocket;
	if (!Z_Registration_Info_UClass_ARocket.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("Rocket"),
			Z_Registration_Info_UClass_ARocket.InnerSingleton,
			StaticRegisterNativesARocket,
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
	return Z_Registration_Info_UClass_ARocket.InnerSingleton;
}
UClass* Z_Construct_UClass_ARocket_NoRegister()
{
	return ARocket::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ARocket_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Rocket.h" },
		{ "ModuleRelativePath", "Rocket.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ARocket constinit property declarations **********************************
// ********** End Class ARocket constinit property declarations ************************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("DelayFunction"), .Pointer = &ARocket::execDelayFunction },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ARocket_DelayFunction, "DelayFunction" }, // 803868447
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ARocket>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_ARocket_Statics
UObject* (*const Z_Construct_UClass_ARocket_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_EnhancedInputSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ARocket_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ARocket_Statics::ClassParams = {
	&ARocket::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ARocket_Statics::Class_MetaDataParams), Z_Construct_UClass_ARocket_Statics::Class_MetaDataParams)
};
void ARocket::StaticRegisterNativesARocket()
{
	UClass* Class = ARocket::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_ARocket_Statics::Funcs));
}
UClass* Z_Construct_UClass_ARocket()
{
	if (!Z_Registration_Info_UClass_ARocket.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ARocket.OuterSingleton, Z_Construct_UClass_ARocket_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ARocket.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ARocket);
ARocket::~ARocket() {}
// ********** End Class ARocket ********************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Work_L20260417_EnhancedInputSystem_EnhancedInputSystem_Source_EnhancedInputSystem_Rocket_h__Script_EnhancedInputSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ARocket, ARocket::StaticClass, TEXT("ARocket"), &Z_Registration_Info_UClass_ARocket, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ARocket), 1029913511U) },
	};
}; // Z_CompiledInDeferFile_FID_Work_L20260417_EnhancedInputSystem_EnhancedInputSystem_Source_EnhancedInputSystem_Rocket_h__Script_EnhancedInputSystem_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Work_L20260417_EnhancedInputSystem_EnhancedInputSystem_Source_EnhancedInputSystem_Rocket_h__Script_EnhancedInputSystem_2126519704{
	TEXT("/Script/EnhancedInputSystem"),
	Z_CompiledInDeferFile_FID_Work_L20260417_EnhancedInputSystem_EnhancedInputSystem_Source_EnhancedInputSystem_Rocket_h__Script_EnhancedInputSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Work_L20260417_EnhancedInputSystem_EnhancedInputSystem_Source_EnhancedInputSystem_Rocket_h__Script_EnhancedInputSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
