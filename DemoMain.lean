-- DemoMain.lean: Demonstration of lean-sat-core functionality.
import SatCore.Defs
import SatCore.Proofs
import SatCore.Spec

open SatCore SatCore.Proofs SatCore.Spec

def hr := String.ofList (List.replicate 60 '-')

def main : IO Unit := do
  IO.println hr
  IO.println "  lean-sat-core: DPLL SAT Solver with Formal Verification"
  IO.println hr
  IO.println ""

  -- Module overview
  IO.println "MODULES"
  IO.println "  SatCore.Defs   -- Core types, semantics, DPLL, resolution checker"
  IO.println "  SatCore.Spec   -- Formal specification predicates"
  IO.println "  SatCore.Proofs -- Machine-checked soundness proofs"
  IO.println ""

  -- Verified theorems
  IO.println "VERIFIED THEOREMS"
  IO.println "  1. empty_clause_unsat: forall a, evalClause a [] = false"
  IO.println "  2. resolve_sound: resolution rule is semantically correct"
  IO.println "  3. entails_resolve: entailment closed under resolution"
  IO.println "  4. one_step_unsat: single resolution step to empty implies UNSAT"
  IO.println "  5. assignVar_sat: satisfying assignments preserved by assignVar"
  IO.println "  6. certUnsat_sound: valid resolution certificate implies UNSAT"
  IO.println "  7. example_unsat_x_and_notx: [x0] AND [!x0] is UNSAT"
  IO.println "  8. example_unsat_multi_step: [x0|x1] AND [!x0] AND [!x1] is UNSAT"
  IO.println ""

  -- Axiom cleanliness
  IO.println "AXIOM CLEANLINESS"
  IO.println "  All theorems depend only on:"
  IO.println "  [propext, Classical.choice, Quot.sound]"
  IO.println "  Zero sorry. native_decide FORBIDDEN."
  IO.println ""

  -- DPLL Demo
  IO.println "DPLL SOLVER DEMO"

  let f1 : Formula := [[.pos 0, .pos 1], [.neg 0, .pos 2], [.neg 1, .neg 2]]
  IO.println "  Formula: (x0|x1) AND (!x0|x2) AND (!x1|!x2)"
  IO.println ("  dpll result: " ++ toString (dpll 20 f1) ++ "  (expected: true)")

  let f2 : Formula := [[.pos 0], [.neg 0]]
  IO.println "  Formula: (x0) AND (!x0)"
  IO.println ("  dpll result: " ++ toString (dpll 10 f2) ++ "  (expected: false)")

  let f3 : Formula := [[.pos 0, .pos 1], [.neg 0], [.neg 1]]
  IO.println "  Formula: (x0|x1) AND (!x0) AND (!x1)"
  IO.println ("  dpll result: " ++ toString (dpll 10 f3) ++ "  (expected: false)")
  IO.println ""

  -- Certificate Checker Demo
  IO.println "RESOLUTION CERTIFICATE DEMO"

  let f4 : Formula := [[.pos 0], [.neg 0]]
  let cert1 : List ResStep := [⟨0, 1, 0⟩]
  IO.println "  Formula: (x0) AND (!x0)"
  IO.println "  Certificate: [resolve(0,1,var=0)]"
  IO.println ("  Valid: " ++ toString (derivesEmpty f4 cert1) ++ "  (expected: true)")

  let f5 : Formula := [[.pos 0, .pos 1], [.neg 0], [.neg 1]]
  let cert2 : List ResStep := [⟨0, 1, 0⟩, ⟨3, 2, 1⟩]
  IO.println "  Formula: (x0|x1) AND (!x0) AND (!x1)"
  IO.println "  Certificate: [resolve(0,1,var=0), resolve(3,2,var=1)]"
  IO.println ("  Valid: " ++ toString (derivesEmpty f5 cert2) ++ "  (expected: true)")
  IO.println ""

  IO.println hr
  IO.println "  All demos complete."
  IO.println hr
