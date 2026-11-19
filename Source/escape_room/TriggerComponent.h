// Fill out your copyright notice in the Description page of Project Settings.

#pragma once
//cualquier include agregado va entre #include "CoreMinimal.h" y 
// #include "TriggerComponent.generated.h"
#include "CoreMinimal.h"
#include "Components/BoxComponent.h"
#include "Move.h"
#include "TriggerComponent.generated.h"

/**
 * 
 */
UCLASS()
class ESCAPE_ROOM_API UTriggerComponent : public UBoxComponent
{
	GENERATED_BODY()
public:
	UTriggerComponent();
protected:
	virtual void BeginPlay() override;
public:
	
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;
	void Trigger(bool TriggerValue);

	UPROPERTY(EditAnywhere)
	bool IsPressurePlate = false;

	UPROPERTY(EditAnywhere)
	bool IsTriggered = false;

	UPROPERTY(EditAnywhere)
	AActor* moveActor;

	UMove* moveComponent;
};
