// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "TriggerComponent.h"
#include "GameFramework/Actor.h"
#include "Lock.generated.h"

UCLASS()
class ESCAPE_ROOM_API ALock : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ALock();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	
	UPROPERTY(VisibleAnywhere)
	USceneComponent* rootComp;

	UPROPERTY(VisibleAnywhere)
	UTriggerComponent* triggerComp;

	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* keyItemMesh;

	UPROPERTY(VisibleAnywhere)
	FString keyItemName;

	void SetIsKeyPlace(bool value) ;

	bool GetIsKeyPlace() const;

	bool isKeyPlaced = false;

};
