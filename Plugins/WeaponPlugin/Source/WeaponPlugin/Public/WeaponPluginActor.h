// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "WeaponPluginActor.generated.h"

UCLASS()
class WEAPONPLUGIN_API AWeaponPluginActor : public AActor
{
	GENERATED_BODY()

public:
	AWeaponPluginActor();

protected:
	virtual void BeginPlay() override;
};
