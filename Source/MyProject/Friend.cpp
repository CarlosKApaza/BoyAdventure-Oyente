// Fill out your copyright notice in the Description page of Project Settings.


#include "Friend.h"

// Sets default values
AFriend::AFriend()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	mallaFriend = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaFriend"));
	RootComponent = mallaFriend;
	static ConstructorHelpers::FObjectFinder<UStaticMesh> friendAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Pipe_90.Shape_Pipe_90'"));
	if (friendAsset.Succeeded())
	{
		mallaFriend->SetStaticMesh(friendAsset.Object);
	}
	mallaFriend->SetWorldScale3D(FVector(4.5f, 4.5f, 4.5f));
}

// Called when the game starts or when spawned
void AFriend::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AFriend::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

