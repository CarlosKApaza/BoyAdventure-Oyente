// Fill out your copyright notice in the Description page of Project Settings.


#include "PisoCongelador.h"
#include "Components/StaticMeshComponent.h"

APisoCongelador::APisoCongelador()
{
	static ConstructorHelpers::FObjectFinder<UStaticMesh> planoPisoCongelador(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube'"));
	if (planoPisoCongelador.Succeeded()) // Succeeded devuelve true si se cargo correctamente
	{
		mallaObstaculo->SetStaticMesh(planoPisoCongelador.Object);
	}
	PrimaryActorTick.bCanEverTick = true;
	mallaObstaculo->SetWorldScale3D(FVector(4.0f, 5.0f, 1.0f));
	mallaObstaculo->SetWorldRotation(FRotator(0.0f, 180.0f, 0.0f));
	
}

