-- TestVectors.lean: Quick #eval checks for SatCore definitions.
import SatCore.Defs

open SatCore

-- Basic evaluation examples
#eval evalLit (fun _ => true) (.pos 0)     -- true
#eval evalLit (fun _ => true) (.neg 0)     -- false
#eval evalLit (fun v => v == 1) (.pos 1)   -- true
#eval evalLit (fun v => v == 1) (.pos 0)   -- false

-- Clause evaluation
#eval evalClause (fun _ => true) [.pos 0, .neg 1]   -- true
#eval evalClause (fun _ => false) [.pos 0, .pos 1]  -- false
#eval evalClause (fun _ => false) []                 -- false

-- Formula evaluation
#eval evalFormula (fun _ => true) [[.pos 0], [.neg 1]]   -- false (neg 1 = !true = false)
#eval evalFormula (fun v => v == 1) [[.pos 1], [.neg 0]] -- true

-- assignVar examples
-- assignVar 0 true [[pos 0, pos 1], [neg 0, pos 2], [pos 1]]
-- = [[pos 1]] (first clause removed since pos 0 satisfied, second becomes [pos 2])
#eval assignVar 0 true [[.pos 0, .pos 1], [.neg 0, .pos 2], [.pos 1]]

-- DPLL examples
#eval dpll 10 [[.pos 0]]          -- true (x₀ satisfies it)
#eval dpll 10 [[.pos 0], [.neg 0]]  -- false (x₀ ∧ ¬x₀ is UNSAT)
#eval dpll 10 []                  -- true (empty formula is trivially SAT)
#eval dpll 10 [[]]                -- false (empty clause can't be satisfied)

-- Resolution examples
-- resolve [pos 0, pos 1] [neg 0, neg 1] 0 = [pos 1, neg 1]
#eval resolve [.pos 0, .pos 1] [.neg 0, .neg 1] 0

-- checkStep example: resolve {x₀} and {¬x₀} on var 0 → {}
#eval checkStep [[.pos 0], [.neg 0]] ⟨0, 1, 0⟩
-- Expected: some [[pos 0], [neg 0], []]

-- derivesEmpty example: {x₀} ∧ {¬x₀} → derive empty
#eval derivesEmpty [[.pos 0], [.neg 0]] [⟨0, 1, 0⟩]
-- Expected: true

-- Multi-step: {x₀ ∨ x₁} ∧ {¬x₀} ∧ {¬x₁}
-- Step 1: resolve clause 0 and clause 1 on var 0 → [pos 1]
-- Step 2: resolve derived clause and clause 2 on var 1 → []
#eval derivesEmpty [[.pos 0, .pos 1], [.neg 0], [.neg 1]]
  [⟨0, 1, 0⟩, ⟨3, 2, 1⟩]
-- Expected: true
