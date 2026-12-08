# Project Structure

The repository starts as a documentation-first project. Once the Unreal project is created or uploaded, adapt this structure to the actual project instead of blindly overwriting Unreal-generated files.

## Planned Unreal project layout

```text
GEARS-OF-GOLD/
├── Config/
├── Content/
│   ├── Blueprints/
│   ├── Characters/
│   ├── Maps/
│   ├── Materials/
│   ├── UI/
│   ├── VFX/
│   └── Audio/
├── Docs/
├── Source/
│   └── GearsOfGold/
├── GearsOfGold.uproject
└── README.md
```

## Working conventions

- Keep gameplay systems separated by responsibility.
- Prefer reusable components over large monolithic Blueprints.
- Use clear names for assets and folders.
- Keep map greyboxing separate from final art.
- Document any manual Unreal Editor steps next to the script or feature that requires them.

## Automation target

Prefer editor utility scripts, Python where supported, and Unreal Editor command-line workflows for repeatable setup. Do not assume every editor operation can be safely automated without inspecting the project and engine version first.
