# lean-sat-core

A Lean 4 library providing a DPLL SAT solver with a formally verified resolution certificate checker.

## Overview

`lean-sat-core` implements propositional satisfiability (SAT) solving over formulas in Conjunctive Normal Form (CNF), with machine-checked soundness proofs for the core algorithms.

### Grammar

```
Lit     ::= pos v | neg v        (positive/negative literal, v : Nat)
Clause  ::= List Lit             (disjunction: any literal true)
Formula ::= List Clause          (conjunction: all clauses true)
Assign  ::= Nat -> Bool          (variable assignment)
```

## Modules

| Module | Contents |
|--------|----------|
| `SatCore.Defs` | Core types, semantics, DPLL solver, resolution certificate checker |
| `SatCore.Spec` | Formal specification predicates |
| `SatCore.Proofs` | Machine-checked soundness proofs |

## Verified Theorems

All proofs are `sorry`-free and depend only on `[propext, Classical.choice, Quot.sound]`.

### Core Soundness

```lean
-- The empty clause is never satisfied
theorem empty_clause_unsat (a : Assign) : evalClause a [] = false

-- Resolution rule is semantically sound
theorem resolve_sound (c1 c2 : Clause) (v : Nat) (a : Assign)
    (h1 : .pos v ∈ c1) (h2 : .neg v ∈ c2)
    (hnopos2 : .pos v ∉ c2) (hnoneg1 : .neg v ∉ c1)
    (hc1 : evalClause a c1 = true) (hc2 : evalClause a c2 = true) :
    evalClause a (resolve c1 c2 v) = true

-- Semantic entailment is closed under resolution
theorem entails_resolve (f : Formula) (c1 c2 : Clause) (v : Nat)
    (he1 : entails f c1) (he2 : entails f c2)
    (h1 : .pos v ∈ c1) (h2 : .neg v ∈ c2)
    (hnopos2 : .pos v ∉ c2) (hnoneg1 : .neg v ∉ c1) :
    entails f (resolve c1 c2 v)
```

### Certificate Checker Soundness

```lean
-- A valid resolution refutation certificate implies UNSAT
theorem certUnsat_sound (f : Formula) (steps : List ResStep)
    (hcert : derivesEmpty f steps = true) :
    unsat f
```

The certificate checker (`checkStep`) verifies:
- Index bounds for both parent clauses
- Pivot literal `pos v` present in first parent
- Pivot literal `neg v` present in second parent
- No cross-polarity pivot contamination

### Concrete Examples

```lean
-- {x0} AND {!x0} is UNSAT
theorem example_unsat_x_and_notx : unsat [[.pos 0], [.neg 0]]

-- {x0|x1} AND {!x0} AND {!x1} is UNSAT (multi-step)
theorem example_unsat_multi_step :
    unsat [[.pos 0, .pos 1], [.neg 0], [.neg 1]]
```

## Axiom Cleanliness

```
'SatCore.Proofs.resolve_sound'      depends on: [propext, Quot.sound]
'SatCore.Proofs.one_step_unsat'     depends on: [propext, Quot.sound]
'SatCore.Proofs.assignVar_sat'      depends on: [propext, Classical.choice, Quot.sound]
'SatCore.Proofs.certUnsat_sound'    depends on: [propext, Quot.sound]
'SatCore.Proofs.example_unsat_*'    depends on: [propext, Quot.sound]
```

## Installation

Add to your `lakefile.toml`:

```toml
[[require]]
name = "lean-sat-core"
git = "https://github.com/<your-org>/lean-sat-core"
rev = "v0.1.0"
```

## Building

```bash
lake build
```

## Testing

```bash
lake exe test
```

Expected output: all tests pass.

## Demo

```bash
lake exe demo
```

## Design

### DPLL Solver

The DPLL solver (`dpll fuel f`) uses fuel-based termination:
1. Empty formula → SAT
2. Any empty clause → UNSAT
3. Pick first unassigned variable `v` via `firstVar`
4. Branch: try `v = true` (via `assignVar v true f`) and `v = false`

`assignVar v b f` removes satisfied clauses and filters falsified literals from remaining clauses.

### Resolution Certificate Checker

The verified certificate checker uses a step-by-step approach:
- `checkStep db step` verifies pivot membership and derives the resolvent
- `runCert f steps` applies all steps via `foldlM`
- `derivesEmpty f steps` checks if any derived clause is empty

**Soundness proof**: By induction on steps, maintaining the invariant that every clause in the database is semantically entailed by the original formula. This relies on `resolve_sound` for each step.

### Key Proof Techniques

- `entails_resolve`: Resolution preserves semantic entailment
- `dbEntails_append`: Adding an entailed clause preserves the invariant
- `checkStep_preserves_entails`: Each valid step maintains the database invariant
- `runCert_invariant_aux`: Full induction over the certificate
