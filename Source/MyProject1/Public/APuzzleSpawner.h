// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "APuzzleSpawner.generated.h"

UCLASS()
class MYPROJECT1_API AAPuzzleSpawner : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AAPuzzleSpawner();
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = Actor)
	TSubclassOf<AActor> MovingActor;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = Actor)
	TSubclassOf<AActor> RotatingActor;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = Actor)
	int32 RandSpawnCnt = 4;

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
