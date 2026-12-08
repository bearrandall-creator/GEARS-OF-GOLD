# GEARS OF GOLD

A multiplayer first-person shooter set in a vast, ruined modern city. Its visual identity uses oil, machinery, gears, smoke, and industrial decay rather than graphic gore.

## Core vision

- **Mode:** 30-player multiplayer.
- **World:** A large, explorable ruined modern city.
- **Deployment:** Each player begins in an individual orbital drop capsule, deployed to a randomized location across the map.
- **Opening cinematic:** The player begins in space aboard a satellite. A one-person capsule is released, descends toward Earth, crashes, and the player exits.
- **Visual direction:** Cinematic urban destruction, industrial atmosphere, oil-and-machinery visual effects.
- **Characters:** High-detail character assets (target: 24,000+ polygons for the highest-detail model), supported by distance-based LODs and performance budgets.

## Development principles

1. Build a stable, testable foundation before adding content.
2. Keep multiplayer systems authoritative and designed for 30 players.
3. Profile performance early; do not render maximum character detail at every distance.
4. Keep gameplay effects stylized and non-graphic.
5. Document assumptions and unresolved decisions instead of silently guessing.

## Project status

- [x] GitHub repository connected.
- [ ] Confirm engine and project version.
- [ ] Audit the existing project files and assets.
- [ ] Establish technical architecture and performance budgets.
- [ ] Build a playable vertical slice.

## Repository structure

- `Docs/` — design and technical documentation.
- `Source/` — game code and scripts (once the engine/project structure is confirmed).
- `Assets/` — project-owned asset references and import notes.

## Important

The repository is the source of truth for project documentation and code. Do not commit generated binaries, private credentials, or assets without appropriate rights.
