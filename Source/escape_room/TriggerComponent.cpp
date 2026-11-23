// Fill out your copyright notice in the Description page of Project Settings.


#include "TriggerComponent.h"

UTriggerComponent::UTriggerComponent()
{

}

void UTriggerComponent::BeginPlay()
{
	Super::BeginPlay();
	if (moveActor)
	{
		moveComponent = moveActor->FindComponentByClass<UMove>();
	}
	else
	{
		UE_LOG(LogTemp, Error, TEXT("MOVE COMPONENT NOT FOUND"));
	}

	if (IsPressurePlate)
	{
		OnComponentBeginOverlap.AddDynamic(this, &UTriggerComponent::OnOverlapBegin);
		OnComponentEndOverlap.AddDynamic(this, &UTriggerComponent::OnOverlapEnd);
	}
}

void UTriggerComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);
}
void UTriggerComponent::Trigger(bool TriggerValue)
{
	isTriggered = TriggerValue;
	if (moveComponent)
	{
		moveComponent->SetShouldMove(TriggerValue);
	}
}

void UTriggerComponent::OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	if (OtherActor && OtherActor->ActorHasTag("Player"))
	{
		activatorCount++;
		if(!isTriggered)
		{
			Trigger(true);
		}
		UE_LOG(LogTemp, Display, TEXT("end player overlap"));
	}
}

void UTriggerComponent::OnOverlapEnd(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
{
	activatorCount--;
	if (!isTriggered && activatorCount == 0)
	{
		Trigger(false);
	}
	UE_LOG(LogTemp, Display, TEXT("end player overlap"));
}
