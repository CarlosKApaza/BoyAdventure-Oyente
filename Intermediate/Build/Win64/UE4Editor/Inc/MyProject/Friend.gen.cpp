// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MyProject/Friend.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeFriend() {}
// Cross Module References
	MYPROJECT_API UClass* Z_Construct_UClass_AFriend_NoRegister();
	MYPROJECT_API UClass* Z_Construct_UClass_AFriend();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_MyProject();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
// End Cross Module References
	void AFriend::StaticRegisterNativesAFriend()
	{
	}
	UClass* Z_Construct_UClass_AFriend_NoRegister()
	{
		return AFriend::StaticClass();
	}
	struct Z_Construct_UClass_AFriend_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_mallaFriend_MetaData[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_mallaFriend;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AFriend_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_MyProject,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AFriend_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Friend.h" },
		{ "ModuleRelativePath", "Friend.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AFriend_Statics::NewProp_mallaFriend_MetaData[] = {
		{ "Category", "Friend" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Friend.h" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AFriend_Statics::NewProp_mallaFriend = { "mallaFriend", nullptr, (EPropertyFlags)0x00100000000a0009, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AFriend, mallaFriend), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AFriend_Statics::NewProp_mallaFriend_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AFriend_Statics::NewProp_mallaFriend_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AFriend_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AFriend_Statics::NewProp_mallaFriend,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AFriend_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AFriend>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AFriend_Statics::ClassParams = {
		&AFriend::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AFriend_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AFriend_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AFriend_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AFriend_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AFriend()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AFriend_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AFriend, 2534914399);
	template<> MYPROJECT_API UClass* StaticClass<AFriend>()
	{
		return AFriend::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AFriend(Z_Construct_UClass_AFriend, &AFriend::StaticClass, TEXT("/Script/MyProject"), TEXT("AFriend"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AFriend);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
