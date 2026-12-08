#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameStateBase.h"
#include "GOGMatchTypes.h"
#include "GOGGameState.generated.h"

UCLASS()
class GEARSOFGOLD_API AGOGGameState : public AGameStateBase
{
    GENERATED_BODY()

public:
    AGOGGameState();

    UFUNCTION(BlueprintPure, Category = "Gears of Gold|Match")
    EGOGMatchPhase GetMatchPhase() const { return MatchPhase; }

    UFUNCTION(BlueprintCallable, Category = "Gears of Gold|Match")
    void SetMatchPhase(EGOGMatchPhase NewPhase);

protected:
    UPROPERTY(ReplicatedUsing = OnRep_MatchPhase, VisibleAnywhere, BlueprintReadOnly, Category = "Gears of Gold|Match")
    EGOGMatchPhase MatchPhase = EGOGMatchPhase::WaitingForPlayers;

    UFUNCTION()
    void OnRep_MatchPhase();

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;
};
