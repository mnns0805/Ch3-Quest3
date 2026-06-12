#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "QCharacter.generated.h"

class UCameraComponent;
class USpringArmComponent;
class UCapsuleComponent;

UCLASS()
class QUESTPROJECT_API AQCharacter : public APawn
{
	GENERATED_BODY()

public:
	AQCharacter();

protected:
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;
	
	TObjectPtr<UCapsuleComponent> CapsuleComponent;
	TObjectPtr<USkeletalMeshComponent> SkeletalMeshComponent;
	TObjectPtr<USpringArmComponent> SpringArmComponent;
	TObjectPtr<UCameraComponent> CameraComponent;
	

};
