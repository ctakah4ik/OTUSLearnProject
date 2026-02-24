// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "WeaponModuleActor.generated.h"

class UStaticMeshComponent;

UCLASS()
class WEAPONMODULE_API AWeaponModuleActor : public AActor
{
	GENERATED_BODY()

public:
	AWeaponModuleActor();

protected:
	virtual void BeginPlay() override;

private:
	UPROPERTY(VisibleAnywhere)
	TObjectPtr<UStaticMeshComponent> MeshComponent;
};
