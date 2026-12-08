#pragma once

#include "CoreMinimal.h"
#include "GOGDeploymentTypes.generated.h"

UENUM(BlueprintType)
enum class EGOGDeploymentStage : uint8
{
    Docked UMETA(DisplayName = "Docked"),
    Released UMETA(DisplayName = "Released"),
    Descending UMETA(DisplayName = "Descending"),
    Landed UMETA(DisplayName = "Landed"),
    Complete UMETA(DisplayName = "Complete"),
    Aborted UMETA(DisplayName = "Aborted")
};
