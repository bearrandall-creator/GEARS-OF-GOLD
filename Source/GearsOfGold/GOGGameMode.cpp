#include "GOGGameMode.h"
#include "GOGCharacter.h"
#include "GOGGameState.h"
#include "GOGPlayerController.h"
#include "GOGPlayerState.h"

AGOGGameMode::AGOGGameMode()
{
    GameStateClass = AGOGGameState::StaticClass();
    PlayerStateClass = AGOGPlayerState::StaticClass();
    PlayerControllerClass = AGOGPlayerController::StaticClass();
    DefaultPawnClass = AGOGCharacter::StaticClass();
}

bool AGOGGameMode::AssignDeploymentLocation(APlayerState* TargetPlayer, const FVector& Location)
{
    if (!HasAuthority() || !IsValid(TargetPlayer))
    {
        return false;
    }

    AGOGPlayerState* GOGPlayerState = Cast<AGOGPlayerState>(TargetPlayer);
    if (!GOGPlayerState)
    {
        return false;
    }

    GOGPlayerState->SetDeploymentAssignment(Location);
    return GOGPlayerState->HasDeploymentAssignment();
}
