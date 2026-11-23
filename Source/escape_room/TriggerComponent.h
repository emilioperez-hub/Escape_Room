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
UCLASS(ClassGroup = (Custom), meta = (BlueprintSpawnableComponent))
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

	UPROPERTY(visibleAnywhere)
	int32 activatorCount = 0;

	UPROPERTY(EditAnywhere)
	bool isTriggered = false;

	UPROPERTY(EditAnywhere)
	AActor* moveActor;

	UMove* moveComponent;

	UFUNCTION()
	void OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, 
						UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, 
						bool bFromSweep, const FHitResult& SweepResult);
	UFUNCTION()
	void OnOverlapEnd(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, 
		UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
};
