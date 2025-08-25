// Fill out your copyright notice in the Description page of Project Settings.


#include "PisoLento.h"
#include "Components/StaticMeshComponent.h"

APisoLento::APisoLento()
{
	// definimos la malla del obstaculo piso
	static ConstructorHelpers::FObjectFinder<UStaticMesh> plano(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube'"));
	// Asignar la malla si se cargó correctamente
	if (plano.Succeeded()) // Succeeded devuelve true si se cargo correctamente
	{
		mallaObstaculo->SetStaticMesh(plano.Object);
	}
	PrimaryActorTick.bCanEverTick = true;
	// Rotacino de la malla
	mallaObstaculo->SetWorldRotation(FRotator(0.0f, 90.0f, 0.0f));
	mallaObstaculo->SetWorldScale3D(FVector(2.0f, 7.0f, 1.0f));
}

void APisoLento::Activarse()
{
	// no hace nada aun
}

