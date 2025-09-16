// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UPrimitiveComponent;
class AActor;
struct FHitResult;
#ifdef MYPROJECT_PisoLento_generated_h
#error "PisoLento.generated.h already included, missing '#pragma once' in PisoLento.h"
#endif
#define MYPROJECT_PisoLento_generated_h

#define MyProject_Source_MyProject_PisoLento_h_15_SPARSE_DATA
#define MyProject_Source_MyProject_PisoLento_h_15_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execOnOverlapBegin);


#define MyProject_Source_MyProject_PisoLento_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execOnOverlapBegin);


#define MyProject_Source_MyProject_PisoLento_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPisoLento(); \
	friend struct Z_Construct_UClass_APisoLento_Statics; \
public: \
	DECLARE_CLASS(APisoLento, AObstaculoPiso, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MyProject"), NO_API) \
	DECLARE_SERIALIZER(APisoLento)


#define MyProject_Source_MyProject_PisoLento_h_15_INCLASS \
private: \
	static void StaticRegisterNativesAPisoLento(); \
	friend struct Z_Construct_UClass_APisoLento_Statics; \
public: \
	DECLARE_CLASS(APisoLento, AObstaculoPiso, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MyProject"), NO_API) \
	DECLARE_SERIALIZER(APisoLento)


#define MyProject_Source_MyProject_PisoLento_h_15_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API APisoLento(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(APisoLento) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APisoLento); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APisoLento); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API APisoLento(APisoLento&&); \
	NO_API APisoLento(const APisoLento&); \
public:


#define MyProject_Source_MyProject_PisoLento_h_15_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API APisoLento(APisoLento&&); \
	NO_API APisoLento(const APisoLento&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APisoLento); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APisoLento); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(APisoLento)


#define MyProject_Source_MyProject_PisoLento_h_15_PRIVATE_PROPERTY_OFFSET
#define MyProject_Source_MyProject_PisoLento_h_12_PROLOG
#define MyProject_Source_MyProject_PisoLento_h_15_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	MyProject_Source_MyProject_PisoLento_h_15_PRIVATE_PROPERTY_OFFSET \
	MyProject_Source_MyProject_PisoLento_h_15_SPARSE_DATA \
	MyProject_Source_MyProject_PisoLento_h_15_RPC_WRAPPERS \
	MyProject_Source_MyProject_PisoLento_h_15_INCLASS \
	MyProject_Source_MyProject_PisoLento_h_15_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define MyProject_Source_MyProject_PisoLento_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	MyProject_Source_MyProject_PisoLento_h_15_PRIVATE_PROPERTY_OFFSET \
	MyProject_Source_MyProject_PisoLento_h_15_SPARSE_DATA \
	MyProject_Source_MyProject_PisoLento_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	MyProject_Source_MyProject_PisoLento_h_15_INCLASS_NO_PURE_DECLS \
	MyProject_Source_MyProject_PisoLento_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MYPROJECT_API UClass* StaticClass<class APisoLento>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID MyProject_Source_MyProject_PisoLento_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
