// Fill out your copyright notice in the Description page of Project Settings.


#include "PisoCongelador.h"
#include "Components/StaticMeshComponent.h"
#include "MyProjectCharacter.h"
#include "Components/BoxComponent.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "TimerManager.h"

APisoCongelador::APisoCongelador()
{
	PrimaryActorTick.bCanEverTick = true;

	static ConstructorHelpers::FObjectFinder<UStaticMesh> malla(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube'"));
	if (malla.Succeeded())
	{
		mallaObstaculo->SetStaticMesh(malla.Object);
	}

	static ConstructorHelpers::FObjectFinder<UMaterial> material(TEXT("Material'/Game/StarterContent/Materials/M_Wood_Floor_Walnut_Worn.M_Wood_Floor_Walnut_Worn'"));
	if (material.Succeeded())
	{
		mallaObstaculo->SetMaterial(0, material.Object);
	}

	mallaObstaculo->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
	mallaObstaculo->SetCollisionResponseToAllChannels(ECR_Overlap);
	mallaObstaculo->SetGenerateOverlapEvents(true);

	mallaObstaculo->OnComponentBeginOverlap.AddDynamic(this, &APisoCongelador::OnMeshBeginOverlap);
	mallaObstaculo->OnComponentEndOverlap.AddDynamic(this, &APisoCongelador::OnMeshEndOverlap);
}


void APisoCongelador::BeginPlay()
{
	Super::BeginPlay();
}

void APisoCongelador::OnMeshBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
	UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, 
	bool bFromSweep, const FHitResult& SweepResult)
{
	GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Cyan, FString::Printf(TEXT("Entro en Piso Congelador: Jugador Congelado")));

	ACharacter* Character = Cast<ACharacter>(OtherActor);
	if (Character)
    {
        Character->GetCharacterMovement()->MaxWalkSpeed = 0.1f;
    }
	
}

void APisoCongelador::OnMeshEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
	UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
{
	GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Cyan, FString::Printf(TEXT("Salio del Piso Congelador: Jugador Descongelado")));
	
	ACharacter* Character = Cast<ACharacter>(OtherActor);
	if (Character)
	{
		Character->GetCharacterMovement()->MaxWalkSpeed /= 0.1f; // Descongelar al jugador
	}
}


void APisoCongelador::Activarse()
{
	GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Green, FString::Printf(TEXT("Se activo Piso Congelador: Jugador congelado")));
}