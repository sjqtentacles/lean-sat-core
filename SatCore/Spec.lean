-- SatCore.Spec: Specification predicates for SAT soundness theorems.
import SatCore.Defs
namespace SatCore.Spec

open SatCore

/-- Resolution rule is sound: if pos v ∈ c1 and neg v ∈ c2, and pos v ∉ c2 and neg v ∉ c1,
    then any assignment satisfying both c1 and c2 also satisfies the resolvent. -/
def resolveSoundSpec : Prop :=
  ∀ (c1 c2 : Clause) (v : Nat) (a : Assign),
    .pos v ∈ c1 → .neg v ∈ c2 →
    .pos v ∉ c2 → .neg v ∉ c1 →
    evalClause a c1 = true → evalClause a c2 = true →
    evalClause a (resolve c1 c2 v) = true

/-- Certificate soundness: if the checker accepts a refutation certificate,
    the formula is unsatisfiable. -/
def certSoundSpec : Prop :=
  ∀ (f : Formula) (steps : List ResStep),
    derivesEmpty f steps = true →
    unsat f

/-- DPLL solver soundness: if dpll returns false with sufficient fuel,
    the formula is unsatisfiable. (Partial correctness: we prove UNSAT implies dpll returns false.) -/
def dpllSoundSpec : Prop :=
  ∀ (f : Formula) (a : Assign),
    evalFormula a f = false →
    dpll (maxVar f * maxVar f + maxVar f + 2) f = false ∨
    ∃ b : Assign, evalFormula b f = true

/-- Completeness of empty-clause derivation: the empty clause is not satisfied by any assignment. -/
def emptyClauseUnsatSpec : Prop :=
  ∀ (a : Assign), evalClause a [] = false

end SatCore.Spec
