// Fill out your copyright notice in the Description page of Project Settings.


#include "APuzzleSpawner.h"

// Sets default values
AAPuzzleSpawner::AAPuzzleSpawner()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AAPuzzleSpawner::BeginPlay()
{
	Super::BeginPlay();
	
	for (int32 i = 0; i < RandSpawnCnt; i++)
	{
		GetWorld()->SpawnActor<AActor>(
			MovingActor,
			FVector(
				FMath::RandRange(-500.0f, 500.0f),
				FMath::RandRange(-500.0f, 500.0f),
				100.0f
			),
			FRotator(0.0f, 0.0f, 0.0f)
		);
	}
	
	for (int32 i = 0; i < RandSpawnCnt; i++)
	{
		GetWorld()->SpawnActor<AActor>(
			RotatingActor,
			FVector(
				FMath::RandRange(-500.0f, 500.0f),
				FMath::RandRange(-500.0f, 500.0f),
				100.0f
			),
			FRotator(0.0f, 0.0f, 0.0f)
		);
	}
	
}

// Called every frame
void AAPuzzleSpawner::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

