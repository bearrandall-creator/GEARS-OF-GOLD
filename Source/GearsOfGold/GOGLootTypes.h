#pragma once

#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "GOGLootTypes.generated.h"

UENUM(BlueprintType)
enum class EGOGWeaponCategory : uint8
{
    Sidearm UMETA(DisplayName = "Sidearm"),
    SemiAutomatic UMETA(DisplayName = "Semi-Automatic"),
    Automatic UMETA(DisplayName = "Automatic"),
    MachineGun UMETA(DisplayName = "Machine Gun")
};

USTRUCT(BlueprintType)
struct FGOGLootWeaponDefinition : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Loot")
    FName WeaponId = NAME_None;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Loot")
    FName AmmoTypeId = NAME_None;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Loot")
    EGOGWeaponCategory Category = EGOGWeaponCategory::SemiAutomatic;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Loot", meta = (ClampMin = "0.0"))
    float SelectionWeight = 1.0f;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Loot", meta = (ClampMin = "81"))
    int32 MinimumAmmoStack = 81;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Loot", meta = (ClampMin = "81"))
    int32 MaximumAmmoStack = 160;
};

USTRUCT(BlueprintType)
struct FGOGLootCrateContents
{
    GENERATED_BODY()

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Loot")
    int32 MedkitCount = 1;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Loot")
    FName WeaponId = NAME_None;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Loot")
    FName AmmoTypeId = NAME_None;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Loot")
    int32 AmmoCount = 0;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Loot")
    bool bHasRolled = false;
};

USTRUCT(BlueprintType)
struct FGOGStarterLoadout
{
    GENERATED_BODY()

    // Design defaults: starter sidearm is granted once by server-side match setup.
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Starter Loadout")
    FName WeaponId = FName(TEXT("Starter_DesertEagle_50"));

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Starter Loadout", meta = (ClampMin = "1"))
    int32 TotalAmmo = 30;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Starter Loadout", meta = (ClampMin = "1"))
    int32 MagazineCapacity = 7;
};
