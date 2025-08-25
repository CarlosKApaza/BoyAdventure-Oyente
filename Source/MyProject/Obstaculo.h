// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Obstaculo.generated.h"

class UStaticMeshComponent;

UCLASS()
class MYPROJECT_API AObstaculo : public AActor
{
	GENERATED_BODY()
	
protected:
	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* mallaObstaculo; // puntero a la malla del obstaculo

public:
	FString color;
	FString textura;

private:
	float Peso;
	float TiempoExistencia;
	float Resistencia;
	float Dano;
	FVector PosicionObstaculo;
	FVector DimensionesObstaculo;
	FString NombreObstaculo;

protected:
	FString tipoObstaculo; // puede ser fijo o movil

public:

	// getters
	FORCEINLINE FString GetNombreObstaculo() const { return NombreObstaculo; }
	FORCEINLINE FVector GetPosicionObstaculo() const { return PosicionObstaculo; }
	FORCEINLINE FVector GetDimensionesObstaculo() const { return DimensionesObstaculo; }
	FORCEINLINE FString GetTipoObstaculo() const { return tipoObstaculo; }

	//setters
	FORCEINLINE void SetNombreObstaculo(FString _NombreObstaculo) { NombreObstaculo = _NombreObstaculo; }
	FORCEINLINE void SetPosicionObstaculo(FVector _PosicionObstaculo) { PosicionObstaculo = _PosicionObstaculo; }
	FORCEINLINE void SetDimensionesObstaculo(FVector _DimensionesObstaculo) { DimensionesObstaculo = _DimensionesObstaculo; }
	FORCEINLINE void SetTipoObstaculo(FString _tipoObstaculo) { tipoObstaculo = _tipoObstaculo; }

public:
	// constructor por defecto que establece valores iniciales o predeterminados
	// para las propiedades de este actor 
	AObstaculo();

public:
	// Metodos de la clase
	virtual void Activarse() PURE_VIRTUAL(APisoBase::Activarse, );

	void Destruirse();
	void Colisionar();
	
protected:
	virtual void BeginPlay() override; // funcion que se llama al iniciar el juego

public:	
	virtual void Tick(float DeltaTime) override; // funcion que se llama cada frame
};
