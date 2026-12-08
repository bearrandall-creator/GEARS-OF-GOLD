#pragma once

#include "CoreMinimal.h"
#include "GOGBattleRoyaleTypes.generated.h"

USTRUCT(BlueprintType)
struct FGOGSafeZoneState
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Battle Royale|Safe Zone")
    int32 PhaseIndex = 0;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Battle Royale|Safe Zone")
    FVector Center = FVector::ZeroVector;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Battle Royale|Safe Zone", meta = (ClampMin = "0.0"))
    float Radius = 0.0f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Battle Royale|Safe Zone")
    bool bIsTransitioning = false;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Battle Royale|Safe Zone")
    FVector NextCenter = FVector::ZeroVector;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Battle Royale|Safe Zone", meta = (ClampMin = "0.0"))
    float NextRadius = 0.0f;

    // Server-world time at which this phase transition is scheduled to finish.
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Battle Royale|Safe Zone")
    double TransitionEndServerTime = 0.0;
};
