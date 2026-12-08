# Decisions and Open Questions

This register separates confirmed direction from choices that still require project inspection or owner approval.

## Confirmed direction

- Project name: Gears of Gold.
- Full-scale game scope from the beginning; do not reduce the intended game to a small prototype.
- First-person, 30-player robot battle royale.
- Large ruined modern industrial city with accessible interiors.
- Individual orbital drop capsules and randomized landing locations.
- Satellite-to-capsule opening cinematic.
- Industrial visual identity built around robots, oil, gears, machinery, smoke, and urban decay; avoid graphic gore.
- Robot character assets target at least 24,000 polygons at the highest LOD, with LODs and optimization.
- Battle-royale match flow includes scavenging, a contracting safe area, eliminations, and a final survivor/team result.
- Current project setup: Blueprint-only.

## Provisional technical direction

- **Unreal Engine version: 5.9** (confirmed by project owner).
- Blueprint-first implementation. Add C++ only if a specific system requires it and the owner approves the change.
- Dedicated-server-ready, server-authoritative multiplayer architecture.
- World Partition and data layers are candidates for large-world streaming, pending project/version inspection.
- Modular robot parts and data-driven equipment configuration are preferred.
- Safe-zone progression should be data-driven, with phase timing and radii configurable rather than hard-coded.

## Must inspect before implementation

- Existing Unreal project and its current folder/module structure.
- Enabled plugins and the actual project settings for Unreal Engine 5.9.
- Existing robot/character model, rig, skeleton, materials, and license/source.
- Existing animation assets, if any.
- Target platforms and minimum hardware.
- Current input system and project template.

## Game design decisions still open

- Solo, duo, or squad formats; team size.
- Whether players can respawn and under what rules.
- Safe-zone phase count, timing, movement pattern, and outside-zone gameplay penalty.
- Robot chassis classes, if any, and whether they affect gameplay or are cosmetic.
- Player movement speed, traversal abilities, and interaction rules.
- Match duration and lobby/start conditions.
- Map dimensions, district count, and named landmarks.
- Whether all players deploy in one synchronized cinematic or through staggered individual sequences.
- Audio/music direction and accessibility requirements.

## Working rule

Do not block safe documentation work on unanswered questions. Do not invent answers where a decision materially affects architecture, balance, licensing, or compatibility. Record assumptions and request a decision only when it becomes a real dependency.
