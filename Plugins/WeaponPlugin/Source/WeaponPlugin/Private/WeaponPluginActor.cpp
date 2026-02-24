// Copyright Epic Games, Inc. All Rights Reserved.

#include "WeaponPluginActor.h"

AWeaponPluginActor::AWeaponPluginActor()
{
	PrimaryActorTick.bCanEverTick = false;
}

void AWeaponPluginActor::BeginPlay()
{
	Super::BeginPlay();
	UE_LOG(LogTemp, Log, TEXT("AWeaponPluginActor: actor from plugin created"));
}
