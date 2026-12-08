#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "GOGGameMode.generated.h"

UCLASS()
class GEARSOFGOLD_API AGOGGameMode : public AGameModeBase
{
    GENERATED_BODY()

public:
    AGOGGameMode();

    UFUNCTION(BlueprintCallable, Category = "Gears of Gold|Deployment")
    bool AssignDeploymentLocation(APlayerState* TargetPlayer, const FVector& Location);
};
