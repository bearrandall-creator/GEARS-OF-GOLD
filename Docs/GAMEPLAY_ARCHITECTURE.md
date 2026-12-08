# Gameplay Systems Architecture

## Status and scope

This document defines the intended full-game system boundaries for a 30-player robot battle royale. It is an architecture specification, not a claim that these systems are already implemented or tested. Exact class names and module placement must be reconciled with the connected Unreal project.

## Runtime layers

### Game instance and session layer
Responsibilities:
- Online session creation, discovery, joining, and teardown.
- Travel between front-end, staging, and match maps.
- Persistent player preferences that are safe to keep client-side.
- Error handling for failed session operations.

### Match rules layer
Responsibilities:
- Server-owned match phases: lobby, deployment, active match, final-zone phase, and match results.
- Match participant registration and removal.
- Spawn/deployment assignment.
- Match timers, alive-player/team tracking, and end conditions.
- Server-controlled safe-zone phases and damage/status outside the active play area.
- Solo/team mode configuration once team sizes are chosen.

### Player controller layer
Responsibilities:
- Local input mapping and UI ownership.
- Camera mode and local presentation.
- Client requests sent to the server through validated server RPCs.
- Possession and transition from deployment sequence to normal play.

### Player state layer
Responsibilities:
- Replicated player identity and match-visible state.
- Robot frame/loadout selection and team/party state if teams are introduced.
- Server-authoritative alive/eliminated state and match statistics.
- No trust in client-submitted score, damage, inventory, or spawn outcomes.

### Robot character/pawn layer
Responsibilities:
- Robot chassis presentation, modular cosmetic parts, movement, collision, traversal, and animation state.
- Network-replicated movement using Unreal's supported movement architecture.
- Modular components for interaction, equipment, health, and status.
- Animation presentation driven from authoritative gameplay state.
- Damage feedback through sparks, sound, and mechanical effects rather than graphic gore.

### World layer
Responsibilities:
- World Partition and streaming configuration.
- District/landmark organization.
- Spawn and landing validation volumes.
- Safe-zone volumes and phase visualization.
- Navigation, collision, and gameplay-relevant world metadata.

## Suggested feature modules

Keep features independently understandable and testable:
- Player
- Robot
- Character
- Camera
- Interaction
- Equipment
- Match
- BattleRoyale
- SafeZone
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
4. Player views the satellite-to-capsule deployment sequence.
5. Capsule reaches its assigned destination.
6. Server confirms landing completion and grants normal robot control.
7. Player scavenges gear, navigates the active zone, and competes while the safe area contracts.
8. Player is eliminated or survives to the match end; server records the result.

## Authority rules

- Server owns match phase, safe-zone phase, spawn assignment, inventory/equipment state, damage outcomes, scoring, and any gameplay outcome that affects other players.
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
