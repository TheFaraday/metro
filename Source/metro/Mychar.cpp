// Fill out your copyright notice in the Description page of Project Settings.


#include "Mychar.h"
#include "Camera/CameraComponent.h"
#include"Components/CapsuleComponent.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "EnhancedInputComponent.h"
#include"InputMappingContext.h"
#include"InputAction.h"
#include"EnhancedInputSubsystems.h"
#include "Kismet/KismetMathLibrary.h"
#include "GameFramework/Character.h"
// Sets default values
AMychar::AMychar()
{
	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	GetCapsuleComponent()->InitCapsuleSize(42.f, 96.0f);

	// Don't rotate when the controller rotates. Let that just affect the camera.
	bUseControllerRotationPitch = false;
	bUseControllerRotationYaw = false;
	bUseControllerRotationRoll = false;

	// Configure character movement
	GetCharacterMovement()->bOrientRotationToMovement = true;
	CameraBoom = CreateDefaultSubobject<USpringArmComponent>(TEXT("CameraBoom"));
	CameraBoom->SetupAttachment(RootComponent);
	CameraBoom->TargetArmLength = 400.0f;
	CameraBoom->bUsePawnControlRotation = true;

	// Create a follow camera
	FollowCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("FollowCamera"));
	FollowCamera->SetupAttachment(CameraBoom, USpringArmComponent::SocketName);
	FollowCamera->bUsePawnControlRotation = false;
}

// Called when the game starts or when spawned
void AMychar::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AMychar::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}
void AMychar::Move(const FInputActionValue& Value)
{
	FVector2D InputValue = Value.Get<FVector2D>();

	
	if (Controller != nullptr && (InputValue.X != 0.0f || InputValue.Y != 0.0f))//只有两个方向有输入才处理
	{
		// 获取控制器的旋转（仅保留 Yaw 轴，忽略 Pitch 和 Roll）
		const FRotator ControlRot = Controller->GetControlRotation();
		const FRotator YawRotation(0.0f, ControlRot.Yaw, 0.0f);
		if (InputValue.X != 0.0f)
		{
			// 计算右转方向
			const FVector RightDirection = UKismetMathLibrary::GetRightVector(YawRotation);
			// 添加右转输入
			AddMovementInput(RightDirection, InputValue.X);
		}
		if (InputValue.Y != 0.0f)
		{
			// 计算前景方向
			const FVector ForwardDirection = UKismetMathLibrary::GetForwardVector(YawRotation);
			// 添加前进输入
			AddMovementInput(ForwardDirection, InputValue.Y);
		}

	}
}
void AMychar::Look(const FInputActionValue& Value)
{
	FVector2D InputValue = Value.Get<FVector2D>();
	if (Controller != nullptr)
	{
		// 添加俯仰输入（Pitch）
		AddControllerPitchInput(InputValue.Y);
		// 添加偏航输入（Yaw）
		AddControllerYawInput(InputValue.X);
	}
}

// Called to bind functionality to input
void AMychar::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
	UEnhancedInputComponent* EnhancedPlayerInputComponent = Cast<UEnhancedInputComponent>(PlayerInputComponent);
	if (IsValid(EnhancedPlayerInputComponent))
	{
		APlayerController* fuck = Cast<APlayerController>(GetController());
         UEnhancedInputLocalPlayerSubsystem* EnhancedSubsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(fuck->GetLocalPlayer( ));
         if (IsValid(EnhancedSubsystem))
           {
	        EnhancedSubsystem->AddMappingContext(IC_Character, 1);//后面跟的是优先级
			EnhancedPlayerInputComponent->BindAction(IA_Move, ETriggerEvent::Triggered, this, &AMychar::Move);
			EnhancedPlayerInputComponent->BindAction(IA_Jump, ETriggerEvent::Started, this, &AMychar::Jump);
			EnhancedPlayerInputComponent->BindAction(IA_Jump, ETriggerEvent::Completed, this, &AMychar::StopJumping);
			EnhancedPlayerInputComponent->BindAction(IA_Look, ETriggerEvent::Triggered, this, &AMychar::Look);


           }
	}

	

}

