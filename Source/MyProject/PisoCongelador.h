// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "PisoLento.h"
#include "PisoCongelador.generated.h"


class AMyProjectCharacter;
/**
 * 
 */
UCLASS()
class MYPROJECT_API APisoCongelador : public APisoLento
{
	GENERATED_BODY()
public:
	APisoCongelador();

	virtual void Activarse() override;

	virtual void BeginPlay() override;

	void OnMeshBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
		UPrimitiveComponent* OtherComp, int32 OtherBodyIndex,
		bool bFromSweep, const FHitResult& SweepResult);

	UFUNCTION()
	void OnMeshEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
		UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);

	UPROPERTY()
	TMap<ACharacter*, float> VelocidadesOriginales;
};
