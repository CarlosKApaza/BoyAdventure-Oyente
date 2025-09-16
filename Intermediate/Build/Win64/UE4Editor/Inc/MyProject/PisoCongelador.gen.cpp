// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MyProject/PisoCongelador.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePisoCongelador() {}
// Cross Module References
	MYPROJECT_API UClass* Z_Construct_UClass_APisoCongelador_NoRegister();
	MYPROJECT_API UClass* Z_Construct_UClass_APisoCongelador();
	MYPROJECT_API UClass* Z_Construct_UClass_APisoLento();
	UPackage* Z_Construct_UPackage__Script_MyProject();
	ENGINE_API UClass* Z_Construct_UClass_UPrimitiveComponent_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_ACharacter_NoRegister();
// End Cross Module References
	DEFINE_FUNCTION(APisoCongelador::execOnMeshEndOverlap)
	{
		P_GET_OBJECT(UPrimitiveComponent,Z_Param_OverlappedComp);
		P_GET_OBJECT(AActor,Z_Param_OtherActor);
		P_GET_OBJECT(UPrimitiveComponent,Z_Param_OtherComp);
		P_GET_PROPERTY(FIntProperty,Z_Param_OtherBodyIndex);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnMeshEndOverlap(Z_Param_OverlappedComp,Z_Param_OtherActor,Z_Param_OtherComp,Z_Param_OtherBodyIndex);
		P_NATIVE_END;
	}
	void APisoCongelador::StaticRegisterNativesAPisoCongelador()
	{
		UClass* Class = APisoCongelador::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "OnMeshEndOverlap", &APisoCongelador::execOnMeshEndOverlap },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics
	{
		struct PisoCongelador_eventOnMeshEndOverlap_Parms
		{
			UPrimitiveComponent* OverlappedComp;
			AActor* OtherActor;
			UPrimitiveComponent* OtherComp;
			int32 OtherBodyIndex;
		};
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_OverlappedComp_MetaData[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_OverlappedComp;
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_OtherActor;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_OtherComp_MetaData[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_OtherComp;
		static const UE4CodeGen_Private::FIntPropertyParams NewProp_OtherBodyIndex;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::NewProp_OverlappedComp_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::NewProp_OverlappedComp = { "OverlappedComp", nullptr, (EPropertyFlags)0x0010000000080080, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(PisoCongelador_eventOnMeshEndOverlap_Parms, OverlappedComp), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::NewProp_OverlappedComp_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::NewProp_OverlappedComp_MetaData)) };
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::NewProp_OtherActor = { "OtherActor", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(PisoCongelador_eventOnMeshEndOverlap_Parms, OtherActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::NewProp_OtherComp_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::NewProp_OtherComp = { "OtherComp", nullptr, (EPropertyFlags)0x0010000000080080, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(PisoCongelador_eventOnMeshEndOverlap_Parms, OtherComp), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::NewProp_OtherComp_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::NewProp_OtherComp_MetaData)) };
	const UE4CodeGen_Private::FIntPropertyParams Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::NewProp_OtherBodyIndex = { "OtherBodyIndex", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(PisoCongelador_eventOnMeshEndOverlap_Parms, OtherBodyIndex), METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::NewProp_OverlappedComp,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::NewProp_OtherActor,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::NewProp_OtherComp,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::NewProp_OtherBodyIndex,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "PisoCongelador.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APisoCongelador, nullptr, "OnMeshEndOverlap", nullptr, nullptr, sizeof(PisoCongelador_eventOnMeshEndOverlap_Parms), Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	UClass* Z_Construct_UClass_APisoCongelador_NoRegister()
	{
		return APisoCongelador::StaticClass();
	}
	struct Z_Construct_UClass_APisoCongelador_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_VelocidadesOriginales_ValueProp;
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_VelocidadesOriginales_Key_KeyProp;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_VelocidadesOriginales_MetaData[];
#endif
		static const UE4CodeGen_Private::FMapPropertyParams NewProp_VelocidadesOriginales;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_APisoCongelador_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_APisoLento,
		(UObject* (*)())Z_Construct_UPackage__Script_MyProject,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_APisoCongelador_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_APisoCongelador_OnMeshEndOverlap, "OnMeshEndOverlap" }, // 1921659038
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APisoCongelador_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "PisoCongelador.h" },
		{ "ModuleRelativePath", "PisoCongelador.h" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_APisoCongelador_Statics::NewProp_VelocidadesOriginales_ValueProp = { "VelocidadesOriginales", nullptr, (EPropertyFlags)0x0000000000000000, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, 1, METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APisoCongelador_Statics::NewProp_VelocidadesOriginales_Key_KeyProp = { "VelocidadesOriginales_Key", nullptr, (EPropertyFlags)0x0000000000000000, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, 0, Z_Construct_UClass_ACharacter_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APisoCongelador_Statics::NewProp_VelocidadesOriginales_MetaData[] = {
		{ "ModuleRelativePath", "PisoCongelador.h" },
	};
#endif
	const UE4CodeGen_Private::FMapPropertyParams Z_Construct_UClass_APisoCongelador_Statics::NewProp_VelocidadesOriginales = { "VelocidadesOriginales", nullptr, (EPropertyFlags)0x0010000000000000, UE4CodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(APisoCongelador, VelocidadesOriginales), EMapPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_APisoCongelador_Statics::NewProp_VelocidadesOriginales_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APisoCongelador_Statics::NewProp_VelocidadesOriginales_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_APisoCongelador_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APisoCongelador_Statics::NewProp_VelocidadesOriginales_ValueProp,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APisoCongelador_Statics::NewProp_VelocidadesOriginales_Key_KeyProp,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APisoCongelador_Statics::NewProp_VelocidadesOriginales,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_APisoCongelador_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APisoCongelador>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_APisoCongelador_Statics::ClassParams = {
		&APisoCongelador::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_APisoCongelador_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_APisoCongelador_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_APisoCongelador_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_APisoCongelador_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_APisoCongelador()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_APisoCongelador_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(APisoCongelador, 3352671151);
	template<> MYPROJECT_API UClass* StaticClass<APisoCongelador>()
	{
		return APisoCongelador::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_APisoCongelador(Z_Construct_UClass_APisoCongelador, &APisoCongelador::StaticClass, TEXT("/Script/MyProject"), TEXT("APisoCongelador"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(APisoCongelador);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
