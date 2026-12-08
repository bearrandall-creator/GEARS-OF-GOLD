# World and Level Specification

## Intended experience

A large, explorable, ruined modern city. The environment should feel dense and navigable, with a readable skyline, varied districts, recognizable landmarks, and routes through streets and buildings. The art direction is industrial and mechanical: oil staining, damaged infrastructure, exposed gears, smoke, dust, and worn surfaces. Avoid graphic gore.

## World layout principles

- Organize the city into distinct districts with clear visual identities and navigation landmarks.
- Build a coherent street hierarchy: major avenues, secondary streets, service roads, alleys, and pedestrian routes.
- Design multiple route choices between important areas; avoid making one exposed route mandatory.
- Give landmarks strong silhouettes visible from more than one district.
- Use building kits and modular facade/interior pieces to support variety without unique meshes for every structure.
- Keep gameplay collision simpler than visual geometry where possible.
- Make interiors intentional and navigable; do not mark a building as enterable until its entrances, floors, collision, lighting, and traversal are complete.

## District brief template

Each district should have a record containing:
- District name and short identity.
- Approximate world bounds and elevation range.
- Main landmark(s).
- Street and traversal connections.
- Building types and interior-access plan.
- Gameplay sightline notes.
- Streaming/cell considerations.
- Audio and lighting identity.
- Spawn suitability and exclusion zones.

## Modular environment kit

Recommended asset families:
- Road segments, intersections, sidewalks, curbs, barriers, drains, and street markings.
- Building structural modules, facade panels, windows, doors, stairs, ladders, and roof access.
- Interior room kits: walls, floors, ceilings, door frames, stairs, utility fixtures, and props.
- Street furniture, signage, traffic infrastructure, service equipment, and debris.
- Industrial machinery, pipes, cables, tanks, vents, and gear assemblies.
- Damage variants and material instances for weathering, soot, rust, and oil.

## Unreal world technology

Use World Partition and data layers only after confirming the engine version and project template. Plan streaming cells around actual traversal and sightline needs, not arbitrary district names alone.

For each major asset:
- Define collision complexity and interaction requirements.
- Define LOD/Nanite suitability based on mesh type and engine version.
- Set texture resolution and material complexity budgets.
- Validate lighting and shadow cost in representative scenes.
- Avoid excessive unique materials and draw calls.

## Deployment location requirements

A candidate capsule landing point must:
- Be inside the playable boundary.
- Avoid blocked geometry, inaccessible interiors, kill volumes, and out-of-bounds areas.
- Have sufficient clearance for capsule arrival and player exit.
- Avoid placing multiple capsules in the same exact location.
- Support a server-side fallback if a candidate becomes invalid.
- Be checked against other active players and reserved landing points.

## Level QA checklist

- World bounds and streaming transitions behave as intended.
- No visible gaps, floating modular pieces, or unintended overlaps.
- Player-sized collision and traversal are validated.
- Interiors have complete entry/exit routes.
- Navigation landmarks remain readable under gameplay lighting.
- Spawn zones are safe and reachable.
- Representative areas meet the project's performance budgets.
