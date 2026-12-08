# Technical Roadmap — Unreal Engine 5

## Direction

Use Unreal Engine 5 as the target engine. Optimize for a small playable vertical slice before attempting the full 30-player experience.

## Build phases

### Phase 0 — Project foundation
- Confirm the exact Unreal Engine 5 version when the project is created.
- Establish a clean folder structure and source-control conventions.
- Keep project settings and plugin choices documented.
- Use placeholder assets where possible so development is not blocked by art production.

### Phase 1 — Playable prototype
- First-person character movement and camera.
- Basic interaction framework.
- One small greybox city block.
- One test weapon using safe, fictional game behavior.
- Basic UI: health, ammo, and match state.
- Local test map with clear spawn points.

### Phase 2 — Core match loop
- Server-authoritative player state and gameplay.
- Multiplayer join/leave and respawn flow.
- Test with simulated clients before targeting 30 real players.
- Basic match timer and end conditions.

### Phase 3 — Deployment sequence
- Cinematic satellite opening.
- Individual drop capsules.
- Randomized, validated landing locations.
- Transition from cinematic control to player control.

### Phase 4 — City expansion
- Modular streets, buildings, interiors, and landmarks.
- World Partition and streaming strategy.
- Lighting, atmosphere, industrial/oil visual effects.
- Collision and navigation validation.

### Phase 5 — Character quality and optimization
- High-detail hero character assets.
- LODs and distance-based rendering.
- Animation state machine and network replication.
- Profiling for CPU, GPU, memory, and network cost.

### Phase 6 — Production multiplayer
- Dedicated-server testing.
- Network relevancy and bandwidth budgets.
- Load tests at increasing player counts, up to 30.
- Security and exploit-resistance review.

## Non-negotiable engineering rules

1. Never assume 30-player performance from a single-player test.
2. Profile before adding expensive visual effects.
3. Use server authority for match-critical state.
4. Keep cinematic sequences separate from replicated gameplay control.
5. Use modular assets and data-driven configuration where practical.
6. Avoid committing generated build folders, derived data, secrets, or large binaries.
7. Every generated script must include installation instructions and a safe rollback path.

## Current blockers

- The Unreal Engine project itself has not yet been added to this repository.
- Exact UE5 version and target platform are not yet confirmed.
- No source assets have been committed yet.
