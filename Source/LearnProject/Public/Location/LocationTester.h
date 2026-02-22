// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "LocationTester.generated.h"

UCLASS()
class LEARNPROJECT_API ALocationTester : public AActor
{
	GENERATED_BODY()
	
public:
	ALocationTester();

protected:
	virtual void BeginPlay() override;

public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Testing")
	AActor* TargetActor;
	
	UFUNCTION(BlueprintCallable, Category = "Testing")
	FVector GetSelectedActorLocation() const;
};
