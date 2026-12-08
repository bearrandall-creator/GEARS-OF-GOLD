#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "GOGCharacter.generated.h"

UCLASS()
class GEARSOFGOLD_API AGOGCharacter : public ACharacter
{
    GENERATED_BODY()

public:
    AGOGCharacter();

protected:
    virtual void BeginPlay() override;
};
