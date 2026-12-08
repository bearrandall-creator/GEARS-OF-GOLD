# Unreal Source Package

## Status

The repository now contains an initial Unreal C++ runtime module scaffold under `Source/GearsOfGold/`. It has not been compiled because the actual Unreal project and engine version are not connected yet.

## Included classes

- `AGOGGameMode`: authoritative match-mode defaults and a server-only deployment assignment entry point.
- `AGOGGameState`: replicated match phase.
- `AGOGPlayerState`: replicated deployment assignment state.
- `AGOGPlayerController`: player controller base.
- `AGOGCharacter`: replicated character base with replicated movement enabled.
- `EGOGMatchPhase`: shared match lifecycle enum.
- Module and game/editor target rules.

## Important limitations

This is a foundation, not a complete game. It intentionally does not invent:
- a final map or spawn-point algorithm;
- weapon behavior or damage rules;
- a final input mapping asset;
- session-provider configuration;
- final project/plugin settings;
- final UE version compatibility.

The deployment assignment method stores a server-approved location; it does not yet choose a location, spawn a capsule, or play a cinematic.

## Integration

1. Confirm the project uses the module name `GearsOfGold`. If not, rename the module, API macro, target files, and references consistently.
2. Confirm the exact Unreal Engine version. The target files currently use UE5-era build settings and include-order settings; adjust to the installed engine if required.
3. Merge the `Source/GearsOfGold` folder into the project root's `Source/GearsOfGold` folder.
4. Ensure the `.uproject` declares a runtime module named `GearsOfGold`.
5. Generate project files and compile the Editor target.
6. Set the intended GameMode in project settings or the relevant map's World Settings.
7. Resolve compiler errors before layering on more features.

Do not overwrite an existing module with the same name. Compare and merge first.
