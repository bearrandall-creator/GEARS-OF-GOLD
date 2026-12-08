#pragma once

#include "CoreMinimal.h"
#include "GOGMatchTypes.generated.h"

UENUM(BlueprintType)
enum class EGOGMatchPhase : uint8
{
    WaitingForPlayers UMETA(DisplayName = "Waiting For Players"),
    PreparingDeployment UMETA(DisplayName = "Preparing Deployment"),
    DeploymentInProgress UMETA(DisplayName = "Deployment In Progress"),
    ActivePlay UMETA(DisplayName = "Active Play"),
    MatchComplete UMETA(DisplayName = "Match Complete")
};
