# Build, Integration, and QA Checklist

## Before first compile

- [ ] Confirm exact Unreal Engine version.
- [ ] Confirm project name and runtime module name.
- [ ] Confirm the project is C++ or convert it through Unreal's supported workflow.
- [ ] Compare the repository module against any existing module before merging.
- [ ] Confirm target platform and compiler/toolchain.
- [ ] Confirm required plugins and project settings.
- [ ] Generate project files using the installed Unreal version.
- [ ] Compile the Editor target.

## First integration checks

- [ ] Project opens without module load errors.
- [ ] GameMode class is available in the editor.
- [ ] GameState match phase replicates from server to clients.
- [ ] PlayerState deployment assignment replicates.
- [ ] Character movement replicates in a networked session.
- [ ] Drop pod stage replicates from server to clients.
- [ ] Safe-zone phase, center, radius, and transition state replicate from server to clients.
- [ ] Safe-zone phase timing and interpolation remain synchronized in a multi-client session.
- [ ] Safe-zone presentation matches server state and does not control gameplay outcomes client-side.
- [ ] Clients cannot change server-owned match or deployment state.
- [ ] No existing project assets or settings were overwritten.

## Multiplayer QA progression

Run local server/client checks first, then increase player count toward the 30-player target. This is test coverage, not a reduced product scope.

- [ ] Dedicated server starts.
- [ ] Players can join and leave cleanly.
- [ ] Match state remains consistent for all clients.
- [ ] Deployment assignment is server-controlled.
- [ ] Disconnect during deployment is handled.
- [ ] Duplicate or invalid landing assignments are rejected.
- [ ] Replication bandwidth and server frame time are measured.
- [ ] 30-player test is performed on documented hardware.

## World QA

- [ ] World Partition configuration is confirmed for the engine version.
- [ ] Streaming boundaries do not cause gameplay-critical gaps.
- [ ] Collision and navigation are validated.
- [ ] Interiors have intentional entry and exit paths.
- [ ] Spawn points are outside blocked and out-of-bounds areas.
- [ ] Representative city traversal is profiled.

## Performance reporting

Record:
- Unreal Engine version and build configuration.
- CPU, GPU, RAM, storage, and network test setup.
- Client and server frame times.
- Memory and streaming behavior.
- Network bandwidth per client and total.
- Number of active players and relevant world conditions.

Do not label a feature complete or performance-ready until the relevant checks have been run.
