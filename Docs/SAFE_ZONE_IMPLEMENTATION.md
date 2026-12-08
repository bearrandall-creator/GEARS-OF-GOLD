# Safe Zone Implementation Notes

## Source scaffold now present

- The game mode spawns one safe-zone controller on the server at match world startup.
- The controller runs five configurable phase entries.
- Each phase has a wait period, transition duration, target radius, and target center.
- The controller interpolates the current center and radius on the server.
- The current and target values are published through the replicated game-state structure.
- The example timings and radii are placeholders. Tune them after the final map dimensions and match duration are set.

## Not yet implemented

- Outside-zone damage or other gameplay penalties.
- Map, compass, boundary visualization, warning UI, and audio.
- Randomized zone centers or server-side candidate validation.
- Final match win condition and alive-player tracking.
- Dedicated-server and multi-client validation.

## Integration

The default game mode spawns the controller automatically on the server. A derived game mode can disable this using `bSpawnSafeZoneController` if a custom setup is used. Do not run two controllers in one match.

## Current limitations

This code is an Unreal C++ scaffold committed to the repository. It has not been compiled against the user's installed Unreal version or merged into the actual project. The initial radius and phase target values are illustrative and must be checked against the real map scale.
