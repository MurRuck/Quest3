// Fill out your copyright notice in the Description page of Project Settings.


#include "MovingPlatform.h"

// Sets default values
AMovingPlatform::AMovingPlatform()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
}

// Called when the game starts or when spawned
void AMovingPlatform::BeginPlay()
{
	Super::BeginPlay();
	
	StartLocation = GetActorLocation();
	
	
	GetWorld()->GetTimerManager().SetTimer(
		ToggleTimerHandle,
		this,
		&AMovingPlatform::TogglePlatform,
		ToggleTime,
		true
	);
}

// Called every frame
void AMovingPlatform::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	
	FVector CurrentLocation = GetActorLocation();
	
	float DistanceMoved = CurrentLocation.X - StartLocation.X;

	if (DistanceMoved >= MaxDistance)
	{
		MoveDirection = -1;
	}
	else if (DistanceMoved <= 0.f)
	{
		MoveDirection = 1;
	}
	
	CurrentLocation.X += MoveDirection * MoveSpeed * DeltaTime;
	
	SetActorLocation(CurrentLocation);
	
}

void AMovingPlatform::TogglePlatform()
{
	Destroy(true);
}
