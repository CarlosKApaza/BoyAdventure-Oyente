// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "PisoLento.h"
#include "PisoCongelador.generated.h"

/**
 * 
 */
UCLASS()
class MYPROJECT_API APisoCongelador : public APisoLento
{
	GENERATED_BODY()
public:
	APisoCongelador();
	//virtual void Activarse() override;
	// 
	// LLaves cerrdas no usar el metodo puro virtual y que compile
	virtual void Activarse() {}
};
