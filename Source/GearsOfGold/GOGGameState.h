#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameStateBase.h"
#include "GOGMatchTypes.h"
#include "GOGBattleRoyaleTypes.h"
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

    UFUNCTION(BlueprintPure, Category = "Gears of Gold|Battle Royale")
    const FGOGSafeZoneState& GetSafeZoneState() const { return SafeZoneState; }

    UFUNCTION(BlueprintCallable, Category = "Gears of Gold|Battle Royale")
    void SetSafeZoneState(const FGOGSafeZoneState& NewState);

protected:
    UPROPERTY(ReplicatedUsing = OnRep_MatchPhase, VisibleAnywhere, BlueprintReadOnly, Category = "Gears of Gold|Match")
    EGOGMatchPhase MatchPhase = EGOGMatchPhase::WaitingForPlayers;

    UPROPERTY(ReplicatedUsing = OnRep_SafeZoneState, VisibleAnywhere, BlueprintReadOnly, Category = "Gears of Gold|Battle Royale")
    FGOGSafeZoneState SafeZoneState;

    UFUNCTION()
    void OnRep_MatchPhase();

    UFUNCTION()
    void OnRep_SafeZoneState();

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;
};
