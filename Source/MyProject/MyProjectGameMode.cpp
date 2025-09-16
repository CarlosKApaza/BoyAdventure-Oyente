// Copyright Epic Games, Inc. All Rights Reserved.

#include "MyProjectGameMode.h"
#include "MyProjectCharacter.h"
#include "UObject/ConstructorHelpers.h"

//---------------------------------------------------
#include "Obstaculo.h"
#include "ObstaculoPiso.h"
#include "PisoLento.h"
#include "PisoCongelador.h"
#include "Friend.h"
//---------------------------------------------------
#include "Enemigo.h"

AMyProjectGameMode::AMyProjectGameMode()
{
	
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPersonCPP/Blueprints/ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;

		// inicializamos el puntero a obstaculo1 para que no apunte a cualquier lado
		obstaculo1 = nullptr;
	}
}

void AMyProjectGameMode::BeginPlay()
{
	Super::BeginPlay();

	// Rotacion del obstaculo y posicion inicial del primer obstaculo
	FRotator rotacionObstaculo = FRotator(0.0f, 90.0f, 0.0f);
	FVector posicionObstaculo = FVector(-200.0f, -800.0f, 90.0f);

	// Direccion para crear al enemigo
	FVector direccionEnemigo = FVector(-1300.0f, 600.0f, 200.0f);
	FRotator rotacionEnemigo = FRotator(0.0f, 0.0f, 0.0f);


	// Parametros de spawn de obstaculo
	FActorSpawnParameters SpawnParams;
	SpawnParams.Owner = this; // El owner del obstaculo es este GameMode
	SpawnParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;

	// Creamos 10 obstaculos y los añadimos a la lista
	for (int i = 0; i < 2; i++)
	{

		// usamos GetWorld para obtener el mundo actual y SpawnActor para crear el obstaculo
		obstaculo1 = GetWorld()->SpawnActor<AObstaculo>(AObstaculo::StaticClass(), posicionObstaculo, rotacionObstaculo,
			SpawnParams);
		if (obstaculo1) // por seguridad 
		{
			listaObstaculos.Add(obstaculo1); // añadimos el obstaculo a la lista
		}
		posicionObstaculo.Y += 700.0f; // incrementamos la posicion Y para el siguiente obstaculo
	}


	// Creamos 3 enemigos y los añadimos a la lista
	for (int i = 0; i < 3; i++)
	{
		enemigo1 = GetWorld()->SpawnActor<AEnemigo>(AEnemigo::StaticClass(), direccionEnemigo, rotacionEnemigo, SpawnParams);
		if (enemigo1) // por seguridad
		{
			listaEnemigos.Add(enemigo1); // añadimos el enemigo a la lista
		}
		direccionEnemigo.Y -= 400.0f; // decrementamos la posicion Y para el siguiente enemigo
	}


	FVector posicionObstaculo2 = FVector(-1120.0f, -210.0f, 140.0f);
	for (int i = 0; i < 4; i++)
	{
		// spawn del obstaculo de piso
		obstaculo2 = GetWorld()->SpawnActor<AObstaculoPiso>(AObstaculoPiso::StaticClass(), posicionObstaculo2, FRotator(0.0f, 0.0f, 0.0f), SpawnParams);
		if (obstaculo2) // por seguridad 
		{
			listaObstaculos.Add(obstaculo2); // añadimos el obstaculo a la lista
		}
		posicionObstaculo2.Y += 700.0f; // incrementamos la posicion Y para el siguiente obstaculo
	}

	// spawn del obstaculo piso lento
	obstaculo3 = GetWorld()->SpawnActor<APisoLento>(APisoLento::StaticClass(), FVector(-1380.0f, 700.0f, 50.0f), FRotator(0.0f, 0.0f, 0.0f), SpawnParams);

	// spawn del obstaculo piso congelador
	obstaculo4 = GetWorld()->SpawnActor<APisoCongelador>(APisoCongelador::StaticClass(), FVector(320.0f, 870.0f, 460.0f), FRotator(0.0f, 0.0f, 0.0f), SpawnParams);

	//friend1 = GetWorld()->SpawnActor<AFriend>(AFriend::StaticClass(), FVector(-700.0f, 700.0f, 300.0f), FRotator(0.0f, 0.0f, 0.0f), SpawnParams);

	FVector posicionFriend = FVector(-700.0f, -700.0f, 300.0f);
	FRotator rotacionFriend = FRotator(0.0f, 0.0f, 0.0f);

	for (int i = 0; i < 13; i++)
	{
		friend1 = GetWorld()->SpawnActor<AFriend>(AFriend::StaticClass(), posicionFriend, rotacionFriend, SpawnParams);
		if (friend1)
		{
			listaFriends.Add(friend1);
		}
		posicionFriend.Z += 150.0f;
	}
}
