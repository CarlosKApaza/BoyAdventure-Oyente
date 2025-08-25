// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ObstaculoPiso.h"
#include "PisoLento.generated.h"

/**
 *
 */
UCLASS()
class MYPROJECT_API APisoLento : public AObstaculoPiso
{
	GENERATED_BODY()

public:
	APisoLento();

	virtual void Activarse() override;
};
