// Fill out your copyright notice in the Description page of Project Settings.


#include "AccessTest.h"
#include "CodingTestActor.h"

// Sets default values
AAccessTest::AAccessTest()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AAccessTest::BeginPlay()
{
	Super::BeginPlay();

	ACodingTestActor* testActor = NewObject<ACodingTestActor>(this);
	testActor->number1 = -100;

	number = 200;
	numPointer = &number;
	*numPointer = -30;

	UE_LOG(LogTemp, Warning, TEXT("%d"), number);
	UE_LOG(LogTemp, Warning, TEXT("%d"), *numPointer);

	if (testPointer != nullptr) 
	{
		testPointer->number2 = -99;
	}

	int32 value1 = 100, value2 = 200, sum = 0;
	AddPrint(value1, value2, &sum);
}

// Called every frame
void AAccessTest::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void AAccessTest::AddPrint(int32 num1, int32 num2, int32* result)
{
	*result = num1 + num2;
	UE_LOG(LogTemp, Warning, TEXT("%d"), *result);
}

