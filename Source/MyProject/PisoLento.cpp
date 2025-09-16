// Fill out your copyright notice in the Description page of Project Settings.


#include "PisoLento.h"
#include "Components/StaticMeshComponent.h"
#include "MyProjectCharacter.h"
#include "GameFramework/CharacterMovementComponent.h"

APisoLento::APisoLento()
{
	PrimaryActorTick.bCanEverTick = true;
	// definimos la malla del obstaculo piso
	static ConstructorHelpers::FObjectFinder<UStaticMesh> plano(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube'"));
	// Asignar la malla si se cargó correctamente
	if (plano.Succeeded()) // Succeeded devuelve true si se cargo correctamente
	{
		mallaObstaculo->SetStaticMesh(plano.Object);
	}
	
	// Rotacino de la malla
	mallaObstaculo->SetWorldRotation(FRotator(0.0f, 90.0f, 0.0f));
	mallaObstaculo->SetWorldScale3D(FVector(2.0f, 7.0f, 1.0f));

	// Activamos para overlap events para detectar colisiones sin bloquear el movimiento del personaje
	mallaObstaculo->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics); // Habilita colisiones para consultas y físicas
	mallaObstaculo->SetCollisionResponseToAllChannels(ECR_Overlap); // Responder con overlap a todos los canales

	// Vinculamos la función al evento de inicio de overlap
	mallaObstaculo->OnComponentBeginOverlap.AddDynamic(this, &APisoLento::OnOverlapBegin);
}



void APisoLento::OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	if (OtherActor && (OtherActor != this))
	{
		AMyProjectCharacter* Player = Cast<AMyProjectCharacter>(OtherActor);
		if (Player)
		{
			// ?? Reducimos la velocidad del jugador
			UCharacterMovementComponent* MoveComp = Player->GetCharacterMovement();
			if (MoveComp)
			{
				MoveComp->MaxWalkSpeed *= 0.1f; // ejemplo: reduce al 10%
			}

			// O llamar un método virtual para que cada piso lo implemente diferente
			Activarse();
		}
	}
}

void APisoLento::Activarse()
{
	GEngine->AddOnScreenDebugMessage(-1, 1.f, FColor::Cyan, FString::Printf(TEXT("PisoLento activado: Velocidad Reducida")));
}

