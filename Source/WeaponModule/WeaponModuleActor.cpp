// Fill out your copyright notice in the Description page of Project Settings.

#include "WeaponModuleActor.h"
#include "Components/StaticMeshComponent.h"

AWeaponModuleActor::AWeaponModuleActor()
{
	PrimaryActorTick.bCanEverTick = false;

	MeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshComponent"));
	RootComponent = MeshComponent;
}

void AWeaponModuleActor::BeginPlay()
{
	Super::BeginPlay();
}
