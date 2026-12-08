# GEARS OF GOLD

A full-scale, 30-player, first-person **robot battle royale** set in a vast ruined industrial city. The game takes inspiration from the pacing and match structure of major military-style battle royales, while keeping its own robot-focused identity, world, characters, names, art, and interface.

## Full-game targets

- **Genre:** First-person robot battle royale.
- **Match size:** 30 players.
- **Core match:** Players deploy into the city, scavenge equipment, survive a contracting danger zone, and compete to be the last surviving player or squad. Solo/duo/squad formats and exact team size remain to be decided.
- **World:** A large, explorable ruined modern city with multiple districts, landmarks, streets, and accessible interiors.
- **Deployment:** Each player begins in an individual orbital drop capsule, deployed to a randomized, validated location.
- **Opening cinematic:** The player begins in space aboard/near a satellite. A one-person capsule is released, descends toward Earth, crash-lands, and transitions to player control.
- **Visual direction:** Robot combatants, cinematic urban destruction, industrial machinery, gears, smoke, dust, oil staining, and worn metal. Avoid graphic gore.
- **Characters:** Robot player characters target 24,000+ polygons at the highest LOD, with distance-based LODs and performance budgets.
- **Animation:** Full robot locomotion, weapon handling, traversal, interactions, capsule exit, and cinematic transitions.
- **Multiplayer:** Server-authoritative architecture designed around the 30-player target.
- **Loot:** The only automatic starting weapon is the .50-caliber Desert Eagle-style sidearm (30 total rounds, 7-round magazine). Other weapons and ammunition come from randomized crates inside houses. Each standard crate contains one medkit, one random eligible firearm, and more than 80 rounds of matching ammunition; larger stacks are weighted toward automatic weapons and machine guns.

## Development rules

1. Preserve the full-game scope from the beginning; implementation stages are engineering dependencies, not reductions in the intended game.
2. Test every subsystem as quality assurance, not as a separate reduced prototype.
3. Keep match-critical state server-authoritative.
4. Profile performance continuously, including network and world streaming.
5. Document assumptions and unresolved decisions instead of silently guessing.
6. Never overwrite an existing Unreal project structure without inspecting it first.
7. Keep generated binaries, credentials, and unlicensed assets out of Git.
8. Use battle-royale genre conventions as inspiration, but create original robot designs, maps, names, sounds, UI, and visual identity rather than copying another game's protected content.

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

This repository currently contains planning and technical documentation plus an initial Unreal C++ scaffold, not a completed or tested Unreal game. The actual Unreal project must be connected before project-specific code can be compiled or validated.
