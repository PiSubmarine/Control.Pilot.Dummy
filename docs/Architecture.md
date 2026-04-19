# Control.Pilot.Dummy

`PiSubmarine.Control.Pilot.Dummy` is a placeholder pilot implementation.

## Responsibility

`Controller` implements `Control.Pilot.Api::IController` but intentionally does
not drive any low-level controllers.

It exists so `Control.Engine` can switch to a concrete pilot object for
not-yet-implemented auto-pilot modes without inventing temporary policy in the
engine itself.

## Semantics

- `SetActive(...)` succeeds and stores the requested state
- `SetInput(...)` succeeds and discards the provided input
- `Step(...)` always succeeds and performs no work

The class is intentionally boring. Any real autonomous or hold-position
behavior should live in dedicated pilot modules, not be added here.
