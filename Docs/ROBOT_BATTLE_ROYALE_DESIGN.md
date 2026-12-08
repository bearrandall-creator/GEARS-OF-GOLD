# Robot Combatant and Battle Royale Design

## Creative identity

Gears of Gold is a first-person battle royale in which every competitor is a robot. The target feel is a tense, readable, large-map shooter with quick looting, strong weapon feedback, strategic rotations, and a dramatic final phase. The game must have its own identity: original robot silhouettes, names, animations, audio, map layouts, interface, and visual language. Use other battle royale games only as broad genre references.

## Robot player characters

- All player avatars are robots; no human soldier avatars.
- Robot construction should communicate manufactured parts: chassis, head/sensor assembly, torso, arms, legs, joints, panels, cables, and attachment points.
- Keep the requested 24,000+ polygon target for the highest-detail character LOD, but build lower LODs and test actual on-screen performance.
- Separate gameplay hit collision from decorative mesh detail.
- Animation set should cover idle, walk, run, sprint, jump, landing, crouch, weapon handling, reload, interaction, capsule exit, and match-result poses.
- Damage feedback should be mechanical and non-graphic: sparks, brief electrical flicker, panel impacts, sound, and clear UI state.
- Cosmetics may include paint, decals, lights, head modules, and non-gameplay attachments. Gameplay-affecting chassis differences are not assumed until approved.

## Match loop

1. Join a 30-player match.
2. Watch the orbital deployment sequence and enter the city by personal drop capsule.
3. Search buildings and house crates for weapons, ammunition, and medkits.
4. Choose routes, cover, and timing as the safe area contracts.
5. Outlast the remaining competitors.
6. Show match placement and results, then return to the lobby.

## Safe-area system

The safe area is a server-authoritative match system:
- Each phase has configurable start time, target center, target radius, transition duration, and outside-area penalty.
- The server replicates the current phase and zone state.
- Clients render map markers, compass indicators, and a world-space boundary cue.
- The system must not depend on client clocks or client-reported location.
- Phase data should be authored in a data asset or equivalent configuration, not scattered as constants.
- Exact number of phases, timing, radii, and penalty values remain open balance decisions.

## Combat readability

- Prioritize clear hit feedback, consistent recoil presentation, readable weapon states, and reliable network replication.
- Keep robot silhouettes distinguishable at common engagement distances.
- Use material and lighting variation to separate teams/players from the environment without relying only on color.
- Avoid excessive screen shake, visual noise, or effects that hide opponents.
- Keep all combat effects non-graphic.

## Crate and starter equipment rules

- Starter sidearm: Desert Eagle-style .50-caliber weapon.
- Starting ammunition: 30 total, consisting of 7 loaded and 23 reserve.
- Standard house crate: exactly one medkit, one randomly selected eligible firearm, and one matching ammunition stack.
- Ammunition stack minimum: 81 rounds.
- Larger ammunition quantities should be weighted toward automatic weapons and machine guns.
- Crate contents are rolled once by the server and cannot be rerolled by repeated interactions.
- The starter sidearm is excluded from standard random crate weapon selection unless the owner later changes that rule.

## Not yet decided

- Solo, duo, or squad team sizes.
- Respawn/redeployment rules.
- Whether robot chassis are purely cosmetic or have balanced gameplay traits.
- Safe-area schedule and exact match duration.
- Full weapon roster and per-weapon balance values.


## Current source implementation status

- A replicated safe-zone state data structure is now present in the C++ scaffold.
- The game state exposes a server-only setter and replicates the current and next zone parameters to clients.
- This is a networking foundation only. It does not yet move the zone, run phase timers, apply outside-zone penalties, or draw the map/world indicators.
- The source has not been compiled against the user's Unreal project or engine version.
