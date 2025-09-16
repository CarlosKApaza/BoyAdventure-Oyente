// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "MyProjectGameMode.generated.h"

// ---------------------------------------------------
class AObstaculo;
class AObstaculoPiso;
class APisoLento;
class APisoCongelador;
class AFriend;

// ---------------------------------------------------
class AEnemigo;

UCLASS(minimalapi)
class AMyProjectGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	AMyProjectGameMode();

	AObstaculo* obstaculo1;
	

	AObstaculoPiso* obstaculo2;
	APisoLento* obstaculo3;
	APisoCongelador* obstaculo4;
	AFriend* friend1;

	// Objeto de la clase Enemigo 
	AEnemigo* enemigo1;

	// CONTENEDORES DE OBJETOS

	// TArray es un contenedor dinamico similar a vector en C++
	// TArray <TipoDeDato> nombreContenedor;
	// en este caso el contenedor sera de punteros a objetos de la clase AObstaculo
	UPROPERTY()
	TArray <AObstaculo*> listaObstaculos; // contenedor para los objetos 

	// Contenedor de Enemigos
	TArray <AEnemigo*> listaEnemigos;
	TArray <AFriend*> listaFriends; // contenedor para los amigos

protected:
	virtual void BeginPlay() override; 

};




