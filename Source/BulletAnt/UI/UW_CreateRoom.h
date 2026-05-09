#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "UW_CreateRoom.generated.h"

class UTextBlock;
class UButton;
class USlider;
class UEditableTextBox;
class UCheckBox;

UCLASS()
class BULLETANT_API UUW_CreateRoom : public UUserWidget
{
	GENERATED_BODY()
	
public:
	virtual void NativeConstruct() override;

protected:
	UFUNCTION()
	void OnRoomNameChanged(const FText& Text);
	UFUNCTION()
	void OnMaxPlayersValueChanged(float Value);
	UFUNCTION()
	void OnPasswordChanged(const FText& Text);
	UFUNCTION()
	void HidePassword(bool bHide);

	UFUNCTION()
	void CreateRoom();
	UFUNCTION()
	void Cancel();

protected:
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UEditableTextBox> ETBRoomName;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<USlider> SliderMaxPlayers;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UTextBlock> TextMaxPlayers;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UEditableTextBox> ETBPassword;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UCheckBox> CheckBoxShowPassword;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UButton> BtnCreate;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UButton> BtnCancel;
};
