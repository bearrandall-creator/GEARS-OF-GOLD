#include "GOGPlayerState.h"
#include "Net/UnrealNetwork.h"

AGOGPlayerState::AGOGPlayerState()
{
    bReplicates = true;
}

void AGOGPlayerState::SetDeploymentAssignment(const FVector& NewLocation)
{
    if (!HasAuthority())
    {
        return;
    }

    DeploymentLocation = NewLocation;
    bHasDeploymentAssignment = true;
}

void AGOGPlayerState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    DOREPLIFETIME(AGOGPlayerState, bHasDeploymentAssignment);
    DOREPLIFETIME(AGOGPlayerState, DeploymentLocation);
}
