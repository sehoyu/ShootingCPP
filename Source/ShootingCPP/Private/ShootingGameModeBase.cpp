// Fill out your copyright notice in the Description page of Project Settings.


#include "ShootingGameModeBase.h"
#include "Blueprint/UserWidget.h"
#include "MainWidget.h"
#include "MenuWidget.h"
#include "Components/TextBlock.h"
#include "Kismet/GameplayStatics.h"

AShootingGameModeBase::AShootingGameModeBase()
{
  CurrentScore = 0;
}

void AShootingGameModeBase::BeginPlay()
{
  Super::BeginPlay();
  MainUI = CreateWidget<UMainWidget>(GetWorld(), MainWidget);

  if (MainUI != nullptr)
  {
    MainUI->AddToViewport();
  }
}


void AShootingGameModeBase::AddScore(int32 point)
{
  CurrentScore += point;
  PrintScore();
}

void AShootingGameModeBase::PrintScore()
{
  if (MainUI != nullptr)
  {
    MainUI->ScoreData->SetText(FText::AsNumber(CurrentScore));
  }
}

void AShootingGameModeBase::ShowMenu()
{
  if (MenuWidget != nullptr)
  {
    MenuUI = CreateWidget<UMenuWidget>(GetWorld(), MenuWidget);
    if (MenuUI != nullptr)
    {
      MenuUI->AddToViewport();

      UGameplayStatics::SetGamePaused(GetWorld(), true);
      GetWorld()->GetFirstPlayerController()->SetShowMouseCursor(true);
    }
  }
}