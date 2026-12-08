#include "GOGSafeZoneController.h"
#include "GOGGameState.h"
#include "Engine/World.h"

AGOGSafeZoneController::AGOGSafeZoneController()
{
    PrimaryActorTick.bCanEverTick = true;
    PrimaryActorTick.TickInterval = 0.25f;

    // Initial tuning placeholders. Adjust after the playable map dimensions are finalized.
    Phases.SetNum(5);
    Phases[0].WaitBeforeShrink = 90.0f;
    Phases[0].ShrinkDuration = 75.0f;
    Phases[0].TargetRadius = 11000.0f;
    Phases[0].TargetCenter = FVector(500.0f, 0.0f, 250.0f);

    Phases[1].WaitBeforeShrink = 75.0f;
    Phases[1].ShrinkDuration = 65.0f;
    Phases[1].TargetRadius = 7500.0f;
    Phases[1].TargetCenter = FVector(-350.0f, 0.0f, 100.0f);

    Phases[2].WaitBeforeShrink = 60.0f;
    Phases[2].ShrinkDuration = 55.0f;
    Phases[2].TargetRadius = 4700.0f;
    Phases[2].TargetCenter = FVector(250.0f, 0.0f, -200.0f);

    Phases[3].WaitBeforeShrink = 45.0f;
    Phases[3].ShrinkDuration = 45.0f;
    Phases[3].TargetRadius = 2200.0f;
    Phases[3].TargetCenter = FVector::ZeroVector;

    Phases[4].WaitBeforeShrink = 30.0f;
    Phases[4].ShrinkDuration = 35.0f;
    Phases[4].TargetRadius = 700.0f;
    Phases[4].TargetCenter = FVector::ZeroVector;
}

void AGOGSafeZoneController::BeginPlay()
{
    Super::BeginPlay();

    if (!HasAuthority())
    {
        SetActorTickEnabled(false);
        return;
    }

    if (AGOGGameState* GOGGameState = GetWorld()->GetGameState<AGOGGameState>())
    {
        FGOGSafeZoneState State;
        State.PhaseIndex = 0;
        State.Center = InitialCenter;
        State.Radius = InitialRadius;
        State.bIsTransitioning = false;
        State.NextCenter = InitialCenter;
        State.NextRadius = InitialRadius;
        GOGGameState->SetSafeZoneState(State);
    }

    PhaseWaitEndTime = GetWorld()->GetTimeSeconds() +
        (Phases.Num() > 0 ? Phases[0].WaitBeforeShrink : 0.0f);
}

void AGOGSafeZoneController::Tick(float DeltaSeconds)
{
    Super::Tick(DeltaSeconds);

    if (!HasAuthority() || Phases.Num() == 0)
    {
        return;
    }

    const double ServerTime = GetWorld()->GetTimeSeconds();

    if (!bTransitionStarted)
    {
        if (ServerTime >= PhaseWaitEndTime)
        {
            ++CurrentPhaseIndex;
            if (!Phases.IsValidIndex(CurrentPhaseIndex))
            {
                SetActorTickEnabled(false);
                return;
            }

            if (AGOGGameState* GOGGameState = GetWorld()->GetGameState<AGOGGameState>())
            {
                const FGOGSafeZoneState CurrentState = GOGGameState->GetSafeZoneState();
                TransitionStartCenter = CurrentState.Center;
                TransitionStartRadius = CurrentState.Radius;
            }
            else
            {
                TransitionStartCenter = InitialCenter;
                TransitionStartRadius = InitialRadius;
            }

            TransitionStartTime = ServerTime;
            bTransitionStarted = true;
        }
        return;
    }

    const FGOGSafeZonePhaseConfig& Phase = Phases[CurrentPhaseIndex];
    const double Alpha = FMath::Clamp(
        (ServerTime - TransitionStartTime) / FMath::Max(1.0f, Phase.ShrinkDuration),
        0.0,
        1.0);

    FGOGSafeZoneState State;
    State.PhaseIndex = CurrentPhaseIndex + 1;
    State.Center = FMath::Lerp(TransitionStartCenter, Phase.TargetCenter, Alpha);
    State.Radius = FMath::Lerp(TransitionStartRadius, Phase.TargetRadius, static_cast<float>(Alpha));
    State.bIsTransitioning = Alpha < 1.0;
    State.NextCenter = Phase.TargetCenter;
    State.NextRadius = Phase.TargetRadius;
    State.TransitionEndServerTime = TransitionStartTime + Phase.ShrinkDuration;

    if (AGOGGameState* GOGGameState = GetWorld()->GetGameState<AGOGGameState>())
    {
        GOGGameState->SetSafeZoneState(State);
    }

    if (Alpha >= 1.0)
    {
        bTransitionStarted = false;

        if (Phases.IsValidIndex(CurrentPhaseIndex + 1))
        {
            PhaseWaitEndTime = ServerTime + Phases[CurrentPhaseIndex + 1].WaitBeforeShrink;
        }
        else
        {
            SetActorTickEnabled(false);
        }
    }
}
