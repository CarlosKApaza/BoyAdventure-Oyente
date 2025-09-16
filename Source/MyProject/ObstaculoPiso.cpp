// Fill out your copyright notice in the Description page of Project Settings.


#include "ObstaculoPiso.h"
#include "Components/StaticMeshComponent.h"


AObstaculoPiso::AObstaculoPiso()
{
	PrimaryActorTick.bCanEverTick = true;
	// Definimos la malla del obstaculo piso
	
	static ConstructorHelpers::FObjectFinder<UStaticMesh> plano(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Plane.Shape_Plane'"));
	if (plano.Succeeded())
	{
		mallaObstaculo->SetStaticMesh(plano.Object);
	}

	mallaObstaculo->SetWorldScale3D(FVector(5.0f, 5.0f, 5.0f));

	bMovimientoHaciaArriba = true;
	bEstaActivo = false;
}



void AObstaculoPiso::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	if (!bEstaActivo) return;

	// Determinar la posición objetivo
	FVector PosicionObjetivo = bMovimientoHaciaArriba ? PosicionArriba : PosicionInicial;

	// Mover suavemente hacia la posición objetivo
	FVector NuevaPosicion = FMath::VInterpConstantTo(
		GetActorLocation(),
		PosicionObjetivo,
		DeltaTime,
		VelocidadMovimiento
	);
	SetActorLocation(NuevaPosicion);

	// Verificar si llegamos al objetivo y cambiar dirección
	float Distancia = FVector::Distance(GetActorLocation(), PosicionObjetivo);
	if (Distancia < 5.0f)
	{
		bMovimientoHaciaArriba = !bMovimientoHaciaArriba;
	}
}

void AObstaculoPiso::Activarse()
{
	if (!bEstaActivo)
	{
		// Guardar posiciones solo cuando se active por primera vez
		PosicionInicial = GetActorLocation();
		PosicionArriba = PosicionInicial + FVector(0, 0, AlturaElevacion);

		bEstaActivo = true;
		bMovimientoHaciaArriba = true;
	}
}

void AObstaculoPiso::BeginPlay()
{
	Super::BeginPlay();
	Activarse();
}
