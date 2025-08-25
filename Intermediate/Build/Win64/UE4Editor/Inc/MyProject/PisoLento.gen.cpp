// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MyProject/PisoLento.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePisoLento() {}
// Cross Module References
	MYPROJECT_API UClass* Z_Construct_UClass_APisoLento_NoRegister();
	MYPROJECT_API UClass* Z_Construct_UClass_APisoLento();
	MYPROJECT_API UClass* Z_Construct_UClass_AObstaculoPiso();
	UPackage* Z_Construct_UPackage__Script_MyProject();
// End Cross Module References
	void APisoLento::StaticRegisterNativesAPisoLento()
	{
	}
	UClass* Z_Construct_UClass_APisoLento_NoRegister()
	{
		return APisoLento::StaticClass();
	}
	struct Z_Construct_UClass_APisoLento_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_APisoLento_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AObstaculoPiso,
		(UObject* (*)())Z_Construct_UPackage__Script_MyProject,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APisoLento_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n *\n */" },
		{ "IncludePath", "PisoLento.h" },
		{ "ModuleRelativePath", "PisoLento.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_APisoLento_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APisoLento>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_APisoLento_Statics::ClassParams = {
		&APisoLento::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_APisoLento_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_APisoLento_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_APisoLento()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_APisoLento_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(APisoLento, 2783443794);
	template<> MYPROJECT_API UClass* StaticClass<APisoLento>()
	{
		return APisoLento::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_APisoLento(Z_Construct_UClass_APisoLento, &APisoLento::StaticClass, TEXT("/Script/MyProject"), TEXT("APisoLento"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(APisoLento);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
