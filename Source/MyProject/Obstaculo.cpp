// Fill out your copyright notice in the Description page of Project Settings.


#include "Obstaculo.h"
#include "Components/StaticMeshComponent.h" // Incluye el header para UStaticMeshComponent para manejar la malla del obstaculo


AObstaculo::AObstaculo()
{
	// Configura este actor para que llame a Tick() en cada fotograma. Puedes desactivarlo para mejorar el rendimiento si no lo necesitas.
	PrimaryActorTick.bCanEverTick = true;

	// Crear el componente de malla estática y asignarlo a la variable miembro
	mallaObstaculo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaObstaculo"));

	// Usamos la malla como root directamente 
	RootComponent = mallaObstaculo;

	// cargamos la malla del contenido
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Tube.Shape_Tube'")); // Ruta al asset de la malla
	if (MeshAsset.Succeeded())
	{
		mallaObstaculo->SetStaticMesh(MeshAsset.Object); // Asignar la malla al componente
	}

	// Cambiar tamaño de la malla del obstaculo

	mallaObstaculo->SetWorldScale3D(FVector(5.0f, 5.0f, 5.0f)); // Escala en X, Y, Z


}

//void AObstaculo::Activarse()
//{
//	// no hace nada aun 
//}

void AObstaculo::Destruirse()
{
	//no hace nada aún
}

void AObstaculo::Colisionar()
{
	// no hace nada aun
}

void AObstaculo::BeginPlay()
{
	Super::BeginPlay();
	
}

void AObstaculo::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

