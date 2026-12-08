#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerState.h"
#include "GOGPlayerState.generated.h"

UCLASS()
class GEARSOFGOLD_API AGOGPlayerState : public APlayerState
{
    GENERATED_BODY()

public:
    AGOGPlayerState();

    UFUNCTION(BlueprintPure, Category = "Gears of Gold|Deployment")
    bool HasDeploymentAssignment() const { return bHasDeploymentAssignment; }

    UFUNCTION(BlueprintPure, Category = "Gears of Gold|Deployment")
    FVector GetDeploymentLocation() const { return DeploymentLocation; }

    UFUNCTION(BlueprintCallable, Category = "Gears of Gold|Deployment")
    void SetDeploymentAssignment(const FVector& NewLocation);

protected:
    UPROPERTY(Replicated, VisibleAnywhere, BlueprintReadOnly, Category = "Gears of Gold|Deployment")
    bool bHasDeploymentAssignment = false;

    UPROPERTY(Replicated, VisibleAnywhere, BlueprintReadOnly, Category = "Gears of Gold|Deployment")
    FVector_NetQuantize DeploymentLocation = FVector::ZeroVector;

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;
};
