-- TestMain.lean: Executable test suite for lean-sat-core.
import SatCore.Defs
import SatCore.Proofs

open SatCore SatCore.Proofs

def checkEq [DecidableEq α] [Repr α] (name : String) (actual expected : α) : IO Unit := do
  if actual == expected then
    IO.println s!"✓ {name}"
  else
    IO.println s!"✗ {name}: got {repr actual}, expected {repr expected}"
    IO.Process.exit 1

def main : IO Unit := do
  IO.println "=== lean-sat-core tests ==="

  -- Test 1: Evaluation
  checkEq "evalLit pos true"  (evalLit (fun _ => true) (.pos 0)) true
  checkEq "evalLit neg true"  (evalLit (fun _ => true) (.neg 0)) false
  checkEq "evalClause empty"  (evalClause (fun _ => true) []) false
  checkEq "evalClause sat"    (evalClause (fun v => v == 0) [.pos 0, .neg 1]) true
  checkEq "evalClause unsat"  (evalClause (fun _ => false) [.pos 0]) false

  -- Test 2: Formula evaluation
  checkEq "evalFormula SAT"  (evalFormula (fun v => v == 1) [[.pos 1], [.neg 0]]) true
  checkEq "evalFormula UNSAT" (evalFormula (fun _ => true) [[.pos 0], [.neg 0]]) false

  -- Test 3: DPLL
  checkEq "dpll empty"    (dpll 10 []) true
  checkEq "dpll empty cl" (dpll 10 [[]]) false
  checkEq "dpll sat"      (dpll 10 [[.pos 0]]) true
  checkEq "dpll unsat x"  (dpll 10 [[.pos 0], [.neg 0]]) false
  checkEq "dpll 2-var"    (dpll 10 [[.pos 0, .pos 1], [.neg 0], [.neg 1]]) false
  checkEq "dpll 2-var sat" (dpll 10 [[.pos 0, .pos 1], [.neg 0]]) true

  -- Test 4: Resolution
  let r1 := resolve [.pos 0, .pos 1] [.neg 0] 0
  checkEq "resolve step1" r1 [.pos 1]
  let r2 := resolve [.pos 1] [.neg 1] 1
  checkEq "resolve step2" r2 []

  -- Test 5: Certificate checker
  let cert1 : List ResStep := [⟨0, 1, 0⟩]
  checkEq "cert UNSAT x∧¬x" (derivesEmpty [[.pos 0], [.neg 0]] cert1) true

  let cert2 : List ResStep := [⟨0, 1, 0⟩, ⟨3, 2, 1⟩]
  checkEq "cert UNSAT 3-clause" (derivesEmpty [[.pos 0, .pos 1], [.neg 0], [.neg 1]] cert2) true

  -- Test 6: Invalid certificate (wrong indices) returns false
  let badCert : List ResStep := [⟨0, 5, 0⟩]
  checkEq "cert invalid indices" (derivesEmpty [[.pos 0], [.neg 0]] badCert) false

  -- Test 7: Theorems compile and are accessible
  let _ : ∀ a : Assign, evalClause a [] = false := empty_clause_unsat
  let _ : unsat [[.pos 0], [.neg 0]] := example_unsat_x_and_notx
  let _ : unsat [[.pos 0, .pos 1], [.neg 0], [.neg 1]] := example_unsat_multi_step

  IO.println "All tests passed."
