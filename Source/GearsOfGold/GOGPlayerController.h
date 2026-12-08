#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "GOGPlayerController.generated.h"

UCLASS()
class GEARSOFGOLD_API AGOGPlayerController : public APlayerController
{
    GENERATED_BODY()

public:
    AGOGPlayerController();

protected:
    virtual void BeginPlay() override;
};
