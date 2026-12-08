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

void AGOGGameState::OnRep_MatchPhase()
{
    // Add UI/audio presentation hooks here. Keep match decisions server-authoritative.
}

void AGOGGameState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    DOREPLIFETIME(AGOGGameState, MatchPhase);
}
