# Gameplay Systems Architecture

## Status and scope

This document defines the intended full-game system boundaries. It is an architecture specification, not a claim that these systems are already implemented or tested. Exact class names and module placement must be reconciled with the connected Unreal project.

## Runtime layers

### Game instance and session layer
Responsibilities:
- Online session creation, discovery, joining, and teardown.
- Travel between front-end, staging, and match maps.
- Persistent player preferences that are safe to keep client-side.
- Error handling for failed session operations.

### Match rules layer
Responsibilities:
- Server-owned match state and phase transitions.
- Match participant registration and removal.
- Spawn/deployment assignment.
- Match timers, scoring, and end conditions once game rules are finalized.

### Player controller layer
Responsibilities:
- Local input mapping and UI ownership.
- Camera mode and local presentation.
- Client requests sent to the server through validated server RPCs.
- Possession and transition from deployment sequence to normal play.

### Player state layer
Responsibilities:
- Replicated player identity and match-visible state.
- Server-authoritative score and team/party state if teams are introduced.
- No trust in client-submitted score, damage, or spawn outcomes.

### Character/pawn layer
Responsibilities:
- Movement, collision, traversal, and animation state.
- Network-replicated movement using Unreal's supported movement architecture.
- Modular components for interaction, equipment, health, and status.
- Animation presentation driven from authoritative gameplay state.

### World layer
Responsibilities:
- World Partition and streaming configuration.
- District/landmark organization.
- Spawn and landing validation volumes.
- Navigation, collision, and gameplay-relevant world metadata.

## Suggested feature modules

Keep features independently understandable and testable:
- Player
- Character
- Camera
- Interaction
- Equipment
- Match
- Deployment
- World
- UI
- Audio
- VFX
- Online

Do not create duplicate systems if the existing project already has an equivalent. Inspect and adapt first.

## Player lifecycle

1. Player joins the online session.
2. Server registers the participant and assigns match state.
3. Server chooses a valid deployment destination.
4. Player views the deployment cinematic/capsule sequence.
5. Capsule sequence reaches the assigned destination.
6. Server confirms landing completion and grants normal character control.
7. Player leaves, disconnects, or match ends; server cleans up replicated state.

## Authority rules

- Server owns match phase, spawn assignment, inventory/equipment state, scoring, and any gameplay outcome that affects other players.
- Clients own local input sampling, local camera presentation, and non-authoritative UI animation.
- Client requests are validated by the server before state changes.
- Cosmetic-only effects may be predicted locally where safe, then reconciled with server state.
- Never rely on a client-only variable for a competitive outcome.

## Implementation acceptance criteria

- Feature ownership is clear; avoid circular dependencies.
- Replicated state has an explicit owner and update policy.
- Late join and disconnect behavior are documented.
- Failure paths have a safe fallback.
- Each feature has a reproducible QA checklist.
