#include "Lessons/PlayerCharacter.h"
#include "Camera/CameraComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include "EnhancedInputComponent.h"
#include "InputActionValue.h"

APlayerCharacter::APlayerCharacter()
{
	CameraBoom = CreateDefaultSubobject<USpringArmComponent>(TEXT("CameraBoom"));
	CameraBoom->SetupAttachment(RootComponent);
	CameraBoom->TargetArmLength = 400.0f;
	CameraBoom->bUsePawnControlRotation = true;

	FollowCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("FollowCamera"));
	FollowCamera->SetupAttachment(CameraBoom, USpringArmComponent::SocketName);
	FollowCamera->bUsePawnControlRotation = false;
}

void APlayerCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

	UEnhancedInputComponent* EnhancedInputComp = CastChecked<UEnhancedInputComponent>(PlayerInputComponent);

	EnhancedInputComp->BindAction(JumpAction, ETriggerEvent::Started, this, &ABaseCharacter::DoJumpStart);
	EnhancedInputComp->BindAction(JumpAction, ETriggerEvent::Completed, this, &ABaseCharacter::DoJumpEnd);

	EnhancedInputComp->BindAction(MoveAction, ETriggerEvent::Triggered, this, &APlayerCharacter::Move);

	EnhancedInputComp->BindAction(LookAction, ETriggerEvent::Triggered, this, &APlayerCharacter::Look);
	EnhancedInputComp->BindAction(MouseLookAction, ETriggerEvent::Triggered, this, &APlayerCharacter::Look);

	EnhancedInputComp->BindAction(SpawnModuleActorAction, ETriggerEvent::Started, this, &APlayerCharacter::SpawnModuleActor);
	EnhancedInputComp->BindAction(SpawnPluginActorAction, ETriggerEvent::Started, this, &APlayerCharacter::SpawnPluginActor);
}

void APlayerCharacter::Move(const FInputActionValue& Value)
{
	const FVector2D Input = Value.Get<FVector2D>();
	DoMove(Input.X, Input.Y);
}

void APlayerCharacter::Look(const FInputActionValue& Value)
{
	const FVector2D Input = Value.Get<FVector2D>();
	DoLook(Input.X, Input.Y);
}

FVector APlayerCharacter::GetSpawnLocation() const
{
	const FRotator YawRotation(0.f, GetControlRotation().Yaw, 0.f);
	const FVector ForwardDirection = FRotationMatrix(YawRotation).GetUnitAxis(EAxis::X);
	return GetActorLocation() + ForwardDirection * SpawnDistance;
}

void APlayerCharacter::SpawnModuleActor()
{
	if (!ModuleActorClass) return;

	GetWorld()->SpawnActor<AActor>(ModuleActorClass, GetSpawnLocation(), GetActorRotation());
}

void APlayerCharacter::SpawnPluginActor()
{
	if (!PluginActorClass) return;

	GetWorld()->SpawnActor<AActor>(PluginActorClass, GetSpawnLocation(), GetActorRotation());
}
