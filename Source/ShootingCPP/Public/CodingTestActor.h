// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "CodingTestActor.generated.h"

UCLASS()
class SHOOTINGCPP_API ACodingTestActor : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ACodingTestActor();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int32 number1;

	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	int32 number2;

	UPROPERTY(EditInstanceOnly)
	FString name;

	UPROPERTY(EditAnywhere)
	bool isReady;
	bool isFinished;

	UFUNCTION(BlueprintPure)
	int32 Add(int32 num1, int32 num2);
	
};
