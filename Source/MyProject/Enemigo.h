// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Enemigo.generated.h"

class UStaticMeshComponent;

UCLASS()
class MYPROJECT_API AEnemigo : public AActor
{
	GENERATED_BODY()
	
public:
	UStaticMeshComponent* mallaEnemigo; // puntero a la malla del enemigo
public:	
	AEnemigo();

protected:
	virtual void BeginPlay() override;

public:	
	virtual void Tick(float DeltaTime) override;

};
