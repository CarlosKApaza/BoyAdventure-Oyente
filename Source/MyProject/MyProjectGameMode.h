// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "MyProjectGameMode.generated.h"

class AObstaculo;
class AObstaculoPiso;

UCLASS(minimalapi)
class AMyProjectGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	AMyProjectGameMode();

	AObstaculo* obstaculo1;
	AObstaculoPiso* obstaculo2;

	UPROPERTY()
	TArray <AObstaculo*> listaObstaculos;

protected:
	virtual void BeginPlay() override; 

};




