#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "GOGDeploymentTypes.h"
#include "GOGDropPod.generated.h"

UCLASS()
class GEARSOFGOLD_API AGOGDropPod : public AActor
{
    GENERATED_BODY()

public:
    AGOGDropPod();

    UFUNCTION(BlueprintPure, Category = "Gears of Gold|Deployment")
    EGOGDeploymentStage GetDeploymentStage() const { return DeploymentStage; }

    // Call on the server only. Presentation should react to the replicated stage.
    UFUNCTION(BlueprintCallable, Category = "Gears of Gold|Deployment")
    bool SetDeploymentStage(EGOGDeploymentStage NewStage);

protected:
    UPROPERTY(ReplicatedUsing = OnRep_DeploymentStage, VisibleAnywhere, BlueprintReadOnly, Category = "Gears of Gold|Deployment")
    EGOGDeploymentStage DeploymentStage = EGOGDeploymentStage::Docked;

    UFUNCTION()
    void OnRep_DeploymentStage();

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;
};
