#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "GOGBattleRoyaleTypes.h"
#include "GOGSafeZoneController.generated.h"

USTRUCT(BlueprintType)
struct FGOGSafeZonePhaseConfig
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Safe Zone", meta = (ClampMin = "0.0"))
    float WaitBeforeShrink = 90.0f;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Safe Zone", meta = (ClampMin = "1.0"))
    float ShrinkDuration = 75.0f;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Safe Zone", meta = (ClampMin = "0.0"))
    float TargetRadius = 8000.0f;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Safe Zone")
    FVector TargetCenter = FVector::ZeroVector;
};

UCLASS()
class GEARSOFGOLD_API AGOGSafeZoneController : public AActor
{
    GENERATED_BODY()

public:
    AGOGSafeZoneController();

protected:
    virtual void BeginPlay() override;
    virtual void Tick(float DeltaSeconds) override;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Safe Zone|Initial")
    FVector InitialCenter = FVector::ZeroVector;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Safe Zone|Initial", meta = (ClampMin = "1.0"))
    float InitialRadius = 16000.0f;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Safe Zone|Phases")
    TArray<FGOGSafeZonePhaseConfig> Phases;

private:
    int32 CurrentPhaseIndex = INDEX_NONE;
    double PhaseWaitEndTime = 0.0;
    double TransitionStartTime = 0.0;
    bool bTransitionStarted = false;
    FVector TransitionStartCenter = FVector::ZeroVector;
    float TransitionStartRadius = 0.0f;
};
