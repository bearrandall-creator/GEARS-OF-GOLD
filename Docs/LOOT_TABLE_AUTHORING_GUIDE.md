# Loot Table Authoring Guide

## Design goal

Keep weapon definitions and crate probabilities data-driven. Do not hardcode the entire weapon roster into crate logic.

## Suggested weapon entry fields

Each eligible weapon loot entry should define:
- Stable weapon ID.
- Display name.
- Ammo type ID.
- Selection weight.
- Weapon category (sidearm, semi-automatic, automatic, machine gun, etc.).
- Minimum ammo stack.
- Maximum ammo stack.
- Ammo-size weighting profile.

## Ammo stack weighting

Use a configurable range for each weapon/ammo class. The roll must always produce at least 81 rounds for standard crates. Automatic weapons and machine guns should use higher ranges and/or a distribution weighted toward the upper end of their range.

Do not assume a final weapon roster or final numerical maximum before the project owner approves it.

## Crate generation flow

1. Server checks that the crate has not already been rolled.
2. Server selects one eligible weapon using its selection weights.
3. Server selects the matching ammo type.
4. Server rolls an ammo amount from the selected weapon's configured range and weighting profile.
5. Server adds exactly one medkit to the crate contents.
6. Server stores the generated contents and marks the crate as rolled.
7. When a player interacts, the server validates range, crate state, and inventory capacity.
8. Server transfers each available item once and updates the replicated crate state.

## Balance and telemetry

Track:
- How often each weapon is generated.
- How often each ammo stack size is generated.
- How often players find crates in houses.
- How often each item is claimed or left behind.
- Whether automatic-weapon ammo abundance is making those weapons dominate.

Use playtest results to tune weights. Keep the 30-round starter sidearm reserve separate from crate-generated ammo.
