# Decisions and Open Questions

This register separates confirmed direction from choices that still require project inspection or owner approval.

## Confirmed direction

- Project name: Gears of Gold.
- Full-scale game scope from the beginning; do not reduce the intended game to a small prototype.
- First-person multiplayer shooter.
- 30-player target.
- Large ruined modern city with accessible interiors.
- Individual orbital drop capsules and randomized landing locations.
- Satellite-to-capsule opening cinematic.
- Industrial visual identity built around oil, gears, machinery, smoke, and urban decay; avoid graphic gore.
- Highest-detail character target of at least 24,000 polygons, with LODs and optimization.

## Provisional technical direction

- Unreal Engine 5 is the intended engine direction, but exact version is unconfirmed.
- Dedicated-server-ready, server-authoritative multiplayer architecture.
- World Partition and data layers are candidates for large-world streaming, pending project/version inspection.
- Modular environment kits and data-driven configuration are preferred.

## Must inspect before implementation

- Existing Unreal project and its current folder/module structure.
- Exact Unreal Engine version and enabled plugins.
- Existing character model, rig, skeleton, materials, and license/source.
- Existing weapon or animation assets, if any.
- Target platforms and minimum hardware.
- Current input system and project template.
- Whether the project is Blueprint-only, C++, or hybrid.

## Game design decisions still open

- Match objective, scoring, teams, and win condition.
- Whether players can respawn and under what rules.
- Weapon and equipment roster.
- Player movement speed, traversal abilities, and interaction rules.
- Match duration and lobby/start conditions.
- Map dimensions, district count, and named landmarks.
- Whether all players deploy in one synchronized cinematic or through staggered individual sequences.
- Audio/music direction and accessibility requirements.

## Working rule

Do not block safe documentation work on unanswered questions. Do not invent answers where a decision materially affects architecture, balance, licensing, or compatibility. Record assumptions and request a decision only when it becomes a real dependency.
