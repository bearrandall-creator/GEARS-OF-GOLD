#include "GOGGameState.h"
#include "Net/UnrealNetwork.h"

AGOGGameState::AGOGGameState()
{
    bReplicates = true;
}

void AGOGGameState::SetMatchPhase(EGOGMatchPhase NewPhase)
{
    if (!HasAuthority() || MatchPhase == NewPhase)
    {
        return;
    }

    MatchPhase = NewPhase;
    OnRep_MatchPhase();
}

void AGOGGameState::SetSafeZoneState(const FGOGSafeZoneState& NewState)
{
    if (!HasAuthority())
    {
        return;
    }

    SafeZoneState = NewState;
    OnRep_SafeZoneState();
}

void AGOGGameState::OnRep_MatchPhase()
{
    // Add UI/audio presentation hooks here. Keep match decisions server-authoritative.
}

void AGOGGameState::OnRep_SafeZoneState()
{
    // Clients can update the map, compass, and world-space zone presentation here.
    // Zone movement and outside-zone consequences must still be decided by the server.
}

void AGOGGameState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    DOREPLIFETIME(AGOGGameState, MatchPhase);
    DOREPLIFETIME(AGOGGameState, SafeZoneState);
}
