// Fill out your copyright notice in the Description page of Project Settings.


#include "Enemigo.h"

// Sets default values
AEnemigo::AEnemigo()
{
	PrimaryActorTick.bCanEverTick = true;

	// contruimos la malla del enemigo
	mallaEnemigo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("mallaEnemigo"));
	RootComponent = mallaEnemigo;

	static ConstructorHelpers::FObjectFinder<UStaticMesh> enemigoVisual(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_NarrowCapsule.Shape_NarrowCapsule'"));
	if (enemigoVisual.Succeeded())
	{
		mallaEnemigo->SetStaticMesh(enemigoVisual.Object);
	}	

	//mallaEnemigo->SetWorldScale3D(FVector(2.0f, 2.0f, 2.0f));
}

void AEnemigo::BeginPlay()
{
	Super::BeginPlay();

}

void AEnemigo::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

