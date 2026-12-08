#include "GOGDropPod.h"
#include "Net/UnrealNetwork.h"

AGOGDropPod::AGOGDropPod()
{
    bReplicates = true;
    SetReplicateMovement(true);
}

bool AGOGDropPod::SetDeploymentStage(EGOGDeploymentStage NewStage)
{
    if (!HasAuthority())
    {
        return false;
    }

    // Terminal states cannot be reopened by a later presentation update.
    if (DeploymentStage == EGOGDeploymentStage::Complete ||
        DeploymentStage == EGOGDeploymentStage::Aborted)
    {
        return false;
    }

    DeploymentStage = NewStage;
    OnRep_DeploymentStage();
    return true;
}

void AGOGDropPod::OnRep_DeploymentStage()
{
    // Blueprint presentation can bind to this state for camera, audio, and VFX.
    // Do not put authoritative spawn or match decisions in this callback.
}

void AGOGDropPod::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    DOREPLIFETIME(AGOGDropPod, DeploymentStage);
}
