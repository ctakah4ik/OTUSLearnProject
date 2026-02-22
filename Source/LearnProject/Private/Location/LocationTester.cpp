// Fill out your copyright notice in the Description page of Project Settings.


#include "Location/LocationTester.h"

ALocationTester::ALocationTester()
{
	PrimaryActorTick.bCanEverTick = false;
}

void ALocationTester::BeginPlay()
{
	Super::BeginPlay();
}

FVector ALocationTester::GetSelectedActorLocation() const
{
	if (TargetActor)
	{
		return TargetActor->GetActorLocation();
	}
	return FVector::ZeroVector;
}
