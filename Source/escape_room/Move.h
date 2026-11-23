// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Move.generated.h"


UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class ESCAPE_ROOM_API UMove : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	UMove();

protected:
	// Called when the game starts
	// BeginPlay() = Start()
	virtual void BeginPlay() override;

public:	
	// Called every frame
	//TickComponent() = Update()
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

	//UPROPERTY = SerializeField
	//en los parentesis se pone la propiedad deseada
	//en este caso editable en cualquier lado
	UPROPERTY(EditAnywhere)
	//rapidez
	FVector moveOffset;
	
	//Destino
	FVector TargetLocation;
	
	UPROPERTY(VisibleAnywhere)
	//Inicio
	FVector StartLocation;

	void SetShouldMove(bool moveValue);
	
	bool GetShouldMove() const;

	UPROPERTY(EditAnywhere);
	bool shouldMove = false;

	float speed;

	float moveTime = 4.0f;

	bool reachTarget= false;
};
