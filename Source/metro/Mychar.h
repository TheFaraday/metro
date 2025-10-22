/* 
  计划（伪代码，详细步骤）：
  1. 在头文件顶部保留必要的包含（CoreMinimal、SpringArm、Camera、Character、InputActionValue）。
  2. 在类内保持 GENERATED_BODY()，并确保 CameraBoom 和 FollowCamera 使用 UPROPERTY 且私有、允许蓝图读取。
  3. 增加针对增强输入的处理函数声明：Move、Look、JumpAction，以便在 SetupPlayerInputComponent 中绑定。
  4. 增加公开的 BlueprintCallable Getter，用于在蓝图或外部访问 CameraBoom 和 FollowCamera（保持成员私有）。
  5. 增加可编辑的输入资源引用（UInputMappingContext、UInputAction），保持 EditAnywhere，以便在编辑器中赋值。
  6. 增加基础转向/俯仰速率属性（可选，EditAnywhere），便于在蓝图或编辑器调整。
  7. 保持类的生命周期方法声明（构造、BeginPlay、Tick、SetupPlayerInputComponent）。
  8. 将上述更改写入头文件，保持代码风格与现有文件一致。
*/

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/SpringArmComponent.h"
#include "Camera/CameraComponent.h"
#include "GameFramework/Character.h"
#include "InputAction.h"
#include "Mychar.generated.h"

UCLASS()
class METRO_API AMychar : public ACharacter
{
	GENERATED_BODY()



	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = Camera, meta = (AllowPrivateAccess = "true"))
	USpringArmComponent* CameraBoom;

	/** Follow camera */
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = Camera, meta = (AllowPrivateAccess = "true"))
	UCameraComponent* FollowCamera;
public:
	// Sets default values for this character's properties
	AMychar();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;//注册操作委托
	UPROPERTY(EditAnywhere,Category = Input)
	class UInputMappingContext* IC_Character;

	UPROPERTY(EditAnywhere, Category = Input)
	class UInputAction* IA_Move;

	UPROPERTY(EditAnywhere, Category = Input)
	class UInputAction* IA_Jump;

	UPROPERTY(EditAnywhere, Category = Input)

	class UInputAction* IA_Look;

	void Move(const FInputActionValue& Value);

	void Look(const FInputActionValue& Value);
	
};
