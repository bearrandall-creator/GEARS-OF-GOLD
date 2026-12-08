# Technical Roadmap — Full-Scale Unreal Engine 5 Production

## Direction

Build Gears of Gold as the intended full-scale game from the beginning. Do not reduce the design to a deliberately small prototype or postpone the core multiplayer and world architecture.

Quality-control testing is still required throughout development. Testing individual systems is not a separate reduced game milestone.

## Full-game targets

- **Engine:** Unreal Engine 5.
- **Match size:** 30 players.
- **World:** A large, explorable ruined modern city with modular districts, streets, landmarks, and accessible interiors.
- **Deployment:** Each player begins in an individual orbital drop capsule, with randomized, validated landing locations.
- **Opening cinematic:** Begin in space near a satellite; release the player's one-person capsule; descend to Earth; crash-land; transition to player control.
- **Visual identity:** Cinematic urban destruction, industrial decay, oil, gears, smoke, and mechanical effects rather than graphic gore.
- **Characters:** High-detail character assets (target: 24,000+ polygons for the highest-detail model), with LODs and distance-based rendering.
- **Animation:** Full movement, weapon handling, traversal, interactions, cinematic transitions, and network-aware animation.
- **Multiplayer:** Server-authoritative gameplay, dedicated-server readiness, network relevancy, and performance validation for 30 players.

## Production workstreams

### 1. Project and build infrastructure
- Confirm exact UE5 version and target platforms.
- Establish source control, naming conventions, build configuration, and automated validation.
- Keep generated build output, derived data, secrets, and unlicensed assets out of Git.

### 2. World and environment
- Establish the full city world layout and district plan.
- Build modular roads, buildings, interiors, landmarks, and traversal routes.
- Configure World Partition, streaming, collision, navigation, lighting, and atmosphere.
- Maintain a consistent industrial visual language across districts.

### 3. Player and character systems
- First-person camera and movement.
- Character customization and animation architecture.
- Weapon and equipment framework using fictional game mechanics.
- Replicated player state and interaction systems.
- High-detail character assets with LODs and scalable rendering.

### 4. Orbital deployment and cinematic
- Satellite-space opening sequence.
- Individual player capsule deployment.
- Randomized spawn selection with safe landing validation.
- Seamless handoff from cinematic camera/control to gameplay.

### 5. Multiplayer and match systems
- 30-player match flow.
- Server-authoritative state and validation.
- Join, leave, spawn, respawn, and match lifecycle.
- Dedicated-server support and network relevancy.
- Load testing at increasing player counts up to the 30-player target.

### 6. Presentation and audio
- Cinematic lighting and post-processing.
- Industrial/oil/gear visual effects.
- Environmental audio, music integration, and spatial sound.
- UI, menus, match HUD, accessibility, and feedback.

### 7. Quality assurance and optimization
- Test each system as it is developed; these are QA gates, not reduced-scope milestones.
- Profile CPU, GPU, memory, disk streaming, and network bandwidth.
- Validate low-, mid-, and high-range hardware targets once defined.
- Verify replication, collision, animation, and spawn edge cases.
- Maintain rollback-safe changes and reproducible bug reports.

## Engineering rules

1. Preserve the full-game design while implementing it in dependency-aware stages.
2. Do not assume 30-player performance from a single-player test.
3. Profile before adding expensive visual effects.
4. Use server authority for match-critical state.
5. Keep cinematic sequences separate from replicated gameplay control.
6. Prefer modular assets and data-driven configuration.
7. Never overwrite an existing Unreal project structure without inspecting it.
8. Every generated script must include where it belongs, how to run it, expected results, and a safe rollback path.
9. Record unresolved decisions explicitly; do not silently invent project requirements.

## Current blockers

- The Unreal Engine project itself has not yet been added to this repository.
- Exact UE5 version and target platform are not yet confirmed.
- No source assets have been committed yet.
- The final city dimensions, district list, and performance hardware targets still need definition.

## Immediate next dependency

Connect or provide the actual Unreal project so the project settings, existing assets, and current folder structure can be inspected before generating project-specific code.
