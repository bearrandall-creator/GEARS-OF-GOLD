# GEARS OF GOLD

A full-scale multiplayer first-person shooter set in a vast, ruined modern city. Its visual identity uses oil, machinery, gears, smoke, and industrial decay rather than graphic gore.

## Full-game targets

- **Match size:** 30 players.
- **World:** A large, explorable ruined modern city with multiple districts, landmarks, streets, and accessible interiors.
- **Deployment:** Each player begins in an individual orbital drop capsule, deployed to a randomized, validated location.
- **Opening cinematic:** The player begins in space aboard a satellite. A one-person capsule is released, descends toward Earth, crash-lands, and transitions to player control.
- **Visual direction:** Cinematic urban destruction, industrial atmosphere, oil-and-machinery visual effects.
- **Characters:** High-detail character assets targeting 24,000+ polygons at the highest LOD, with distance-based LODs and performance budgets.
- **Animation:** Full movement, weapon handling, traversal, interactions, and cinematic transitions.
- **Multiplayer:** Server-authoritative architecture designed around the 30-player target.
- **Loot:** The only automatic weapon is the starter .50-caliber Desert Eagle-style sidearm (30 total rounds, 7-round magazine). Other weapons and ammunition come from randomized crates inside houses. Each standard crate contains one medkit, one random eligible firearm, and more than 80 rounds of matching ammunition; larger stacks are weighted toward automatic weapons and machine guns.

## Development rules

1. Preserve the full-game scope from the beginning; implementation stages are engineering dependencies, not reductions in the intended game.
2. Test every subsystem as quality assurance, not as a separate reduced prototype.
3. Keep match-critical state server-authoritative.
4. Profile performance continuously, including network and world streaming.
5. Document assumptions and unresolved decisions instead of silently guessing.
6. Never overwrite an existing Unreal project structure without inspecting it first.
7. Keep generated binaries, credentials, and unlicensed assets out of Git.

## Repository status

- [x] GitHub repository initialized.
- [x] Full-scale production direction documented.
- [ ] Confirm the exact Unreal Engine version and target platforms.
- [ ] Connect and inspect the actual Unreal project.
- [x] Prepare initial Unreal C++ source scaffold in the repository.
- [ ] Integrate the scaffold into the actual Unreal project.
- [ ] Compile, then run editor, multiplayer, and performance validation.

## Repository structure

- `Docs/` — design, architecture, implementation, and QA documentation.
- `Source/` — initial Unreal C++ runtime module scaffold; reconcile module/version settings with the actual project before integration.
- `Content/` — Unreal assets, maps, materials, animation, UI, VFX, and audio.
- `Config/` — project and platform configuration.

## Important

This repository currently contains planning and technical documentation, not a completed or tested Unreal game. The actual Unreal project must be connected before project-specific code can be compiled or validated.
