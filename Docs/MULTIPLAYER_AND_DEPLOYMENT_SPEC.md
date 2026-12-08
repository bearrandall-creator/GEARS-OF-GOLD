# Multiplayer and Orbital Deployment Specification

## Target

Design the match architecture for 30 concurrent players. The target is a production requirement, not a claim of verified capacity. Actual capacity must be measured in dedicated-server and client testing on defined hardware.

## Network model

- Use a server-authoritative model for match-critical state.
- Server validates player participation, deployment assignment, gameplay outcomes, and match transitions.
- Replicate only information relevant to each client.
- Use relevancy, dormancy, update frequency, and prioritization deliberately.
- Avoid sending cosmetic transform updates when a cheaper replicated state or local presentation can achieve the same result.
- Keep RPC payloads compact and validate client requests.
- Plan for packet loss, latency, disconnects, and reconnect policy.

## Match lifecycle

1. Session becomes available.
2. Players join and are registered by the server.
3. Match begins when the configured start condition is met.
4. Server assigns each player a valid capsule landing destination.
5. Deployment presentation begins.
6. Server confirms arrival and changes the player to the active gameplay state.
7. Match continues under server authority.
8. Match concludes; results are finalized by the server.

Exact match-start rules, teams, respawn policy, and scoring remain design decisions until specified.

## Capsule deployment sequence

### Presentation beats
- Establish a view of Earth from space.
- Show the satellite as the source of the deployment.
- Release a single-player capsule.
- Transition to a capsule-following camera.
- Present atmospheric descent and a controlled impact sequence.
- Show the player exit the capsule.
- Transfer to the normal player camera and input.

### Multiplayer synchronization
- The server assigns the landing location and sequence state.
- Clients receive the sequence state and the information needed to present it.
- Cosmetic camera timing may be locally smoothed, but the server remains authoritative for the actual spawn and gameplay activation.
- The sequence must handle players whose cinematic finishes earlier or later than others.
- Provide a safe server-side timeout/fallback if a client skips, loses connection, or fails to complete the sequence.
- Do not allow a client to choose an arbitrary spawn transform.

### Landing point selection
1. Build a server-owned set of candidate landing zones.
2. Filter candidates by map bounds, collision, exclusion zones, and accessibility.
3. Reserve a location before sending it to a player.
4. Prefer spatial separation between active capsule landings.
5. Revalidate immediately before spawning.
6. If invalid, select a fallback candidate.
7. Log the reason for any failed candidate in development builds.

## Performance validation

Test network behavior at staged player counts, ultimately reaching 30:
- Server frame time and CPU.
- Client frame time and GPU.
- Bandwidth per client and total server egress.
- Actor count and replication cost.
- Movement correction and perceived latency.
- Streaming and memory pressure during simultaneous capsule landings.

These are QA measurements, not a reduced player-count design target.

## Acceptance criteria

- No client can spoof their deployment destination.
- Duplicate landing reservations are prevented.
- Disconnects during the cinematic do not block the match.
- Player control is granted only after server-approved deployment completion.
- Dedicated-server tests verify the 30-player target before release claims are made.
