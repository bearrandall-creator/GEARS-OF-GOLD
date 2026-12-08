#include "GOGCharacter.h"

AGOGCharacter::AGOGCharacter()
{
    bReplicates = true;
    SetReplicateMovement(true);
}

void AGOGCharacter::BeginPlay()
{
    Super::BeginPlay();
}
