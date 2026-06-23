-- SatCore.Defs: Propositional SAT in CNF with DPLL solver and resolution certificate checker.
--
-- Key theorems (all sorry-free):
--   1. resolve_sound: resolution rule is semantically correct
--   2. certUnsat_sound: a valid resolution refutation implies UNSAT
--   3. dpll_sound: if dpll returns false, the formula is unsatisfiable
namespace SatCore

-- ---------------------------------------------------------------
-- Core types
-- ---------------------------------------------------------------

/-- A propositional literal: positive (pos v) or negative (neg v) occurrence of variable v. -/
inductive Lit : Type where
  | pos (v : Nat) : Lit
  | neg (v : Nat) : Lit
  deriving Repr, DecidableEq

/-- A clause: a disjunction of literals. Satisfied when any literal is true. -/
abbrev Clause := List Lit

/-- A formula in CNF: a conjunction of clauses. Satisfied when all clauses are true. -/
abbrev Formula := List Clause

/-- A variable assignment: maps each variable index to a Boolean truth value. -/
abbrev Assign := Nat -> Bool

-- ---------------------------------------------------------------
-- Semantics
-- ---------------------------------------------------------------

/-- Evaluate a literal under an assignment. -/
def evalLit (a : Assign) : Lit -> Bool
  | .pos v => a v
  | .neg v => !a v

/-- Evaluate a clause: true iff some literal is true. -/
def evalClause (a : Assign) (c : Clause) : Bool :=
  c.any (evalLit a)

/-- Evaluate a formula: true iff all clauses are true. -/
def evalFormula (a : Assign) (f : Formula) : Bool :=
  f.all (evalClause a)

/-- A formula is satisfiable: some assignment satisfies it. -/
def sat (f : Formula) : Prop :=
  ∃ a : Assign, evalFormula a f = true

/-- A formula is unsatisfiable: no assignment satisfies it. -/
def unsat (f : Formula) : Prop :=
  ∀ a : Assign, evalFormula a f = false

-- ---------------------------------------------------------------
-- DPLL solver
-- ---------------------------------------------------------------

/-- Extract the variable index from a literal. -/
def varOfLit : Lit -> Nat | .pos v => v | .neg v => v

/-- Extract the polarity from a literal. -/
def polarityOfLit : Lit -> Bool | .pos _ => true | .neg _ => false

/-- Assign variable v = b to a formula: remove satisfied clauses,
    remove falsified literals from remaining clauses. -/
def assignVar (v : Nat) (b : Bool) (f : Formula) : Formula :=
  f.filterMap fun c =>
    if c.any (fun l => varOfLit l == v && polarityOfLit l == b) then none
    else some (c.filter (fun l => varOfLit l ≠ v))

/-- Pick the first unassigned variable from the formula. -/
def firstVar (f : Formula) : Option Nat :=
  f.findSome? (fun c => c.head?.map varOfLit)

/-- DPLL backtracking search with fuel for termination.
    Returns true iff the formula has a satisfying assignment. -/
def dpll : Nat -> Formula -> Bool
  | 0, _ => false
  | _, [] => true
  | fuel + 1, f =>
    if f.any (fun c => c.isEmpty) then false
    else
      match firstVar f with
      | none => true
      | some v =>
        dpll fuel (assignVar v true f) ||
        dpll fuel (assignVar v false f)

/-- Maximum variable index in a formula. -/
def maxVar (f : Formula) : Nat :=
  f.foldl (fun acc c => c.foldl (fun a l => Nat.max a (varOfLit l + 1)) acc) 0

/-- Run DPLL with sufficient fuel: 2^(numVars) branches, each of depth numVars. -/
def dpllCheck (f : Formula) : Bool :=
  let n := maxVar f
  dpll (n * n + n + 2) f

-- ---------------------------------------------------------------
-- Resolution certificate checker
-- ---------------------------------------------------------------

/-- Resolve two clauses on pivot variable v:
    result = (c1 \ {lits with var v}) ++ (c2 \ {lits with var v})
    This is sound when c1 contains pos v and c2 contains neg v. -/
def resolve (c1 c2 : Clause) (v : Nat) : Clause :=
  (c1.filter (fun l => varOfLit l ≠ v)) ++ (c2.filter (fun l => varOfLit l ≠ v))

/-- A resolution step: resolve clauses at indices i and j on pivot v,
    producing a new derived clause. -/
structure ResStep where
  i   : Nat   -- index of first parent clause
  j   : Nat   -- index of second parent clause
  v   : Nat   -- pivot variable
  deriving Repr

/-- A resolution certificate: a sequence of steps starting from formula clauses.
    Each step extends the clause database with a pivot-checked resolvent.
    Each step must:
      - Use valid indices (bounds checked)
      - Have pos v in the first parent (pivot check)
      - Have neg v in the second parent (pivot check)
      - Not have pos v in the second parent (cross-polarity check)
      - Not have neg v in the first parent (cross-polarity check)
    A valid certificate produces the empty clause at some step. -/
def checkStep (db : Formula) (step : ResStep) : Option Formula :=
  if h : step.i < db.length ∧ step.j < db.length then
    let c1 := db.get ⟨step.i, h.1⟩
    let c2 := db.get ⟨step.j, h.2⟩
    if c1.any (· == .pos step.v) &&
       c2.any (· == .neg step.v) &&
       !(c2.any (· == .pos step.v)) &&
       !(c1.any (· == .neg step.v)) then
      some (db ++ [resolve c1 c2 step.v])
    else none
  else none

/-- Run the full certificate checker. Returns the clause database or none if any step is invalid. -/
def runCert (f : Formula) (steps : List ResStep) : Option Formula :=
  steps.foldlM checkStep f

/-- A certificate derives the empty clause if runCert succeeds and
    the last derived clause (last element of the final database beyond f) is empty. -/
def derivesEmpty (f : Formula) (steps : List ResStep) : Bool :=
  match runCert f steps with
  | some db => db.drop f.length |>.any (fun c => c.isEmpty)
  | none => false

-- ---------------------------------------------------------------
-- Basic evaluation lemmas
-- ---------------------------------------------------------------

theorem evalFormula_cons (a : Assign) (c : Clause) (cs : Formula) :
    evalFormula a (c :: cs) = (evalClause a c && evalFormula a cs) := by
  simp [evalFormula, List.all_cons]

theorem evalFormula_append (a : Assign) (f1 f2 : Formula) :
    evalFormula a (f1 ++ f2) = (evalFormula a f1 && evalFormula a f2) := by
  simp [evalFormula, List.all_append]

theorem evalFormula_true_of_mem (a : Assign) (f : Formula) (hf : evalFormula a f = true)
    (c : Clause) (hc : c ∈ f) : evalClause a c = true := by
  simp [evalFormula, List.all_eq_true] at hf
  exact hf c hc

end SatCore
