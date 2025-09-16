// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Obstaculo.h"
#include "ObstaculoPiso.generated.h"

/**
 * 
 */
UCLASS()
class MYPROJECT_API AObstaculoPiso : public AObstaculo
{
	GENERATED_BODY()
	
public:
	AObstaculoPiso();

	virtual void Activarse() override;
	virtual void BeginPlay() override; // funcion que se llama al iniciar el juego
	virtual void Tick(float DeltaTime) override; // funcion que se llama cada frame
public:
	FVector PosicionInicial;
	FVector PosicionArriba;

	UPROPERTY(EditAnywhere, Category = "Movimiento")
	float VelocidadMovimiento = 100.0f;

	UPROPERTY(EditAnywhere, Category = "Movimiento")
	float AlturaElevacion = 800.0f;

	bool bMovimientoHaciaArriba;
	bool bEstaActivo;
};
