# Art, Character, and Performance Pipeline

## Visual direction

Gears of Gold uses a cinematic ruined-city aesthetic built around industrial decay: oil, gears, machinery, smoke, dust, damaged concrete, weathered metal, and controlled lighting. Keep the presentation stylized and non-graphic.

## Character asset target

- Highest-detail character target: at least 24,000 polygons, as requested.
- Treat this as the highest LOD target, not a requirement to render every character at maximum detail at all distances.
- Create lower LODs and test transitions at realistic camera distances.
- Keep silhouette, material identity, and animation readability consistent across LODs.
- Validate deformation and material behavior on the actual rig and skeleton.

## Character delivery requirements

Each character package should include:
- Source mesh and documented units/scale.
- Skeleton and rig information.
- Material slots and texture dependencies.
- Animation compatibility notes.
- Collision/physics asset where needed.
- LOD chain and screen-size transition notes.
- Import settings and validation screenshots or notes.
- Asset license/source record.

## Performance principles

- Establish budgets only after target hardware and visual requirements are confirmed.
- Use LODs, culling, instancing, and streaming where appropriate.
- Avoid unnecessary material slots and expensive translucent effects.
- Use Nanite only where supported and appropriate for the mesh and engine version.
- Profile dynamic shadows, volumetrics, post processing, and VFX independently.
- Keep dedicated-server builds free of rendering-only work wherever possible.

## Environment art acceptance

- Consistent texel density within asset families.
- Readable silhouettes and navigation landmarks.
- Collision is appropriate for gameplay, not simply copied from render geometry.
- Materials use shared instances and parameter conventions where practical.
- Damage and weathering variants remain consistent with the industrial visual language.
- LOD and streaming behavior are checked in a representative full-world traversal.

## Performance test matrix

Track at minimum:
- GPU frame time.
- Game thread and render thread frame time.
- Memory and texture streaming pool.
- Actor and component counts.
- Draw calls and material complexity.
- Network bandwidth and server frame time.
- Load/stream transition hitches.

Do not publish performance claims until captured on identified hardware with repeatable test conditions.
