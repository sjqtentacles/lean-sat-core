// Lean compiler output
// Module: DemoMain
// Imports: public import Init public meta import Init public import SatCore.Defs public import SatCore.Proofs public import SatCore.Spec
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
uint8_t lp_lean_x2dsat_x2dcore_SatCore_dpll(lean_object*, lean_object*);
lean_object* l_List_replicateTR___redArg(lean_object*, lean_object*);
lean_object* lean_string_mk(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lp_lean_x2dsat_x2dcore_SatCore_derivesEmpty(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_hr___closed__0___boxed__const__1;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_hr___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dsat_x2dcore_hr___closed__0;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_hr___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dsat_x2dcore_hr___closed__1;
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_hr;
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_IO_print___at___00IO_println___at___00main_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_IO_print___at___00IO_println___at___00main_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "  lean-sat-core: DPLL SAT Solver with Formal Verification"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__0 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__0_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__1 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__1_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "  All demos complete."};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__2 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__2_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "MODULES"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__3 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__3_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "  SatCore.Defs   -- Core types, semantics, DPLL, resolution checker"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__4 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__4_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "  SatCore.Spec   -- Formal specification predicates"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__5 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__5_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "  SatCore.Proofs -- Machine-checked soundness proofs"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__6 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__6_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "VERIFIED THEOREMS"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__7 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__7_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = "  1. empty_clause_unsat: forall a, evalClause a [] = false"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__8 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__8_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = "  2. resolve_sound: resolution rule is semantically correct"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__9 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__9_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "  3. entails_resolve: entailment closed under resolution"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__10 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__10_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 67, .m_capacity = 67, .m_length = 66, .m_data = "  4. one_step_unsat: single resolution step to empty implies UNSAT"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__11 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__11_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "  5. assignVar_sat: satisfying assignments preserved by assignVar"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__12 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__12_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 65, .m_capacity = 65, .m_length = 64, .m_data = "  6. certUnsat_sound: valid resolution certificate implies UNSAT"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__13 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__13_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "  7. example_unsat_x_and_notx: [x0] AND [!x0] is UNSAT"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__14 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__14_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "  8. example_unsat_multi_step: [x0|x1] AND [!x0] AND [!x1] is UNSAT"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__15 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__15_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "AXIOM CLEANLINESS"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__16 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__16_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "  All theorems depend only on:"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__17 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__17_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "  [propext, Classical.choice, Quot.sound]"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__18 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__18_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "  Zero sorry. native_decide FORBIDDEN."};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__19 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__19_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "DPLL SOLVER DEMO"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__20 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__20_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "  Formula: (x0|x1) AND (!x0|x2) AND (!x1|!x2)"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__21 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__21_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__22 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__22_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__22_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__23 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__23_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__24 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__24_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "  Certificate: [resolve(0,1,var=0), resolve(3,2,var=1)]"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__25 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__25_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__26 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__26_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__27 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__27_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__28 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__28_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__29 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__29_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__29_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__30 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__30_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__24_value),((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__23_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__31 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__31_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__32 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__32_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__32_value),((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__30_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__33 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__33_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__34 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__34_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__35 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__35_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__35_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__36 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__36_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__34_value),((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__36_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__37 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__37_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__37_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__38 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__38_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__33_value),((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__38_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__39 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__39_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__31_value),((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__39_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__40 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__40_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "  dpll result: "};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__41 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__41_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "RESOLUTION CERTIFICATE DEMO"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__42 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__42_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__43 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__43_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "  Certificate: [resolve(0,1,var=0)]"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__44 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__44_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__43_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__45 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__45_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "  Valid: "};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__46 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__46_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "  (expected: false)"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__47 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__47_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "  Formula: (x0|x1) AND (!x0) AND (!x1)"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__48 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__48_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__34_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__49 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__49_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__49_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__50 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__50_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "  (expected: true)"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__51 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__51_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "  Formula: (x0) AND (!x0)"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__52 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__52_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__24_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__53 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__53_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__32_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__54 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__54_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__54_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__55 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__55_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__53_value),((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__55_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__56 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__56_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_main___closed__57_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dsat_x2dcore_main___closed__57;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_main___closed__58_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dsat_x2dcore_main___closed__58;
LEAN_EXPORT lean_object* _lean_main();
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_main___boxed(lean_object*);
static lean_object* _init_lp_lean_x2dsat_x2dcore_hr___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_1_; lean_object* v___x_2_; 
v___x_1_ = 45;
v___x_2_ = lean_box_uint32(v___x_1_);
return v___x_2_;
}
}
static lean_object* _init_lp_lean_x2dsat_x2dcore_hr___closed__0(void){
_start:
{
lean_object* v___x_3_; lean_object* v___x_4_; lean_object* v___x_5_; 
v___x_3_ = lean_unsigned_to_nat(60u);
v___x_4_ = lp_lean_x2dsat_x2dcore_hr___closed__0___boxed__const__1;
v___x_5_ = l_List_replicateTR___redArg(v___x_3_, v___x_4_);
return v___x_5_;
}
}
static lean_object* _init_lp_lean_x2dsat_x2dcore_hr___closed__1(void){
_start:
{
lean_object* v___x_6_; lean_object* v___x_7_; 
v___x_6_ = lean_obj_once(&lp_lean_x2dsat_x2dcore_hr___closed__0, &lp_lean_x2dsat_x2dcore_hr___closed__0_once, _init_lp_lean_x2dsat_x2dcore_hr___closed__0);
v___x_7_ = lean_string_mk(v___x_6_);
return v___x_7_;
}
}
static lean_object* _init_lp_lean_x2dsat_x2dcore_hr(void){
_start:
{
lean_object* v___x_8_; 
v___x_8_ = lean_obj_once(&lp_lean_x2dsat_x2dcore_hr___closed__1, &lp_lean_x2dsat_x2dcore_hr___closed__1_once, _init_lp_lean_x2dsat_x2dcore_hr___closed__1);
return v___x_8_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_IO_print___at___00IO_println___at___00main_spec__0_spec__0(lean_object* v_s_9_){
_start:
{
lean_object* v___x_11_; lean_object* v_putStr_12_; lean_object* v___x_13_; 
v___x_11_ = lean_get_stdout();
v_putStr_12_ = lean_ctor_get(v___x_11_, 4);
lean_inc_ref(v_putStr_12_);
lean_dec_ref(v___x_11_);
v___x_13_ = lean_apply_2(v_putStr_12_, v_s_9_, lean_box(0));
return v___x_13_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_IO_print___at___00IO_println___at___00main_spec__0_spec__0___boxed(lean_object* v_s_14_, lean_object* v_a_15_){
_start:
{
lean_object* v_res_16_; 
v_res_16_ = lp_lean_x2dsat_x2dcore_IO_print___at___00IO_println___at___00main_spec__0_spec__0(v_s_14_);
return v_res_16_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(lean_object* v_s_17_){
_start:
{
uint32_t v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; 
v___x_19_ = 10;
v___x_20_ = lean_string_push(v_s_17_, v___x_19_);
v___x_21_ = lp_lean_x2dsat_x2dcore_IO_print___at___00IO_println___at___00main_spec__0_spec__0(v___x_20_);
return v___x_21_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0___boxed(lean_object* v_s_22_, lean_object* v_a_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v_s_22_);
return v_res_24_;
}
}
static uint8_t _init_lp_lean_x2dsat_x2dcore_main___closed__57(void){
_start:
{
lean_object* v___x_125_; lean_object* v___x_126_; uint8_t v___x_127_; 
v___x_125_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__56));
v___x_126_ = lean_unsigned_to_nat(10u);
v___x_127_ = lp_lean_x2dsat_x2dcore_SatCore_dpll(v___x_126_, v___x_125_);
return v___x_127_;
}
}
static uint8_t _init_lp_lean_x2dsat_x2dcore_main___closed__58(void){
_start:
{
lean_object* v___x_128_; lean_object* v___x_129_; uint8_t v___x_130_; 
v___x_128_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__40));
v___x_129_ = lean_unsigned_to_nat(20u);
v___x_130_ = lp_lean_x2dsat_x2dcore_SatCore_dpll(v___x_129_, v___x_128_);
return v___x_130_;
}
}
LEAN_EXPORT lean_object* _lean_main(){
_start:
{
lean_object* v___x_132_; lean_object* v___x_133_; 
v___x_132_ = lp_lean_x2dsat_x2dcore_hr;
v___x_133_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_132_);
if (lean_obj_tag(v___x_133_) == 0)
{
lean_object* v___x_134_; lean_object* v___x_135_; 
lean_dec_ref_known(v___x_133_, 1);
v___x_134_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__0));
v___x_135_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_134_);
if (lean_obj_tag(v___x_135_) == 0)
{
lean_object* v___x_136_; 
lean_dec_ref_known(v___x_135_, 1);
v___x_136_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_132_);
if (lean_obj_tag(v___x_136_) == 0)
{
lean_object* v___x_137_; lean_object* v___y_139_; lean_object* v___y_140_; lean_object* v___y_141_; lean_object* v___x_150_; 
lean_dec_ref_known(v___x_136_, 1);
v___x_137_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__1));
v___x_150_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_137_);
if (lean_obj_tag(v___x_150_) == 0)
{
lean_object* v___x_151_; lean_object* v___x_152_; 
lean_dec_ref_known(v___x_150_, 1);
v___x_151_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__3));
v___x_152_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_151_);
if (lean_obj_tag(v___x_152_) == 0)
{
lean_object* v___x_153_; lean_object* v___x_154_; 
lean_dec_ref_known(v___x_152_, 1);
v___x_153_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__4));
v___x_154_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_153_);
if (lean_obj_tag(v___x_154_) == 0)
{
lean_object* v___x_155_; lean_object* v___x_156_; 
lean_dec_ref_known(v___x_154_, 1);
v___x_155_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__5));
v___x_156_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_155_);
if (lean_obj_tag(v___x_156_) == 0)
{
lean_object* v___x_157_; lean_object* v___x_158_; 
lean_dec_ref_known(v___x_156_, 1);
v___x_157_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__6));
v___x_158_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_157_);
if (lean_obj_tag(v___x_158_) == 0)
{
lean_object* v___x_159_; 
lean_dec_ref_known(v___x_158_, 1);
v___x_159_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_137_);
if (lean_obj_tag(v___x_159_) == 0)
{
lean_object* v___x_160_; lean_object* v___x_161_; 
lean_dec_ref_known(v___x_159_, 1);
v___x_160_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__7));
v___x_161_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_160_);
if (lean_obj_tag(v___x_161_) == 0)
{
lean_object* v___x_162_; lean_object* v___x_163_; 
lean_dec_ref_known(v___x_161_, 1);
v___x_162_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__8));
v___x_163_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_162_);
if (lean_obj_tag(v___x_163_) == 0)
{
lean_object* v___x_164_; lean_object* v___x_165_; 
lean_dec_ref_known(v___x_163_, 1);
v___x_164_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__9));
v___x_165_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_164_);
if (lean_obj_tag(v___x_165_) == 0)
{
lean_object* v___x_166_; lean_object* v___x_167_; 
lean_dec_ref_known(v___x_165_, 1);
v___x_166_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__10));
v___x_167_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_166_);
if (lean_obj_tag(v___x_167_) == 0)
{
lean_object* v___x_168_; lean_object* v___x_169_; 
lean_dec_ref_known(v___x_167_, 1);
v___x_168_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__11));
v___x_169_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_168_);
if (lean_obj_tag(v___x_169_) == 0)
{
lean_object* v___x_170_; lean_object* v___x_171_; 
lean_dec_ref_known(v___x_169_, 1);
v___x_170_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__12));
v___x_171_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_170_);
if (lean_obj_tag(v___x_171_) == 0)
{
lean_object* v___x_172_; lean_object* v___x_173_; 
lean_dec_ref_known(v___x_171_, 1);
v___x_172_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__13));
v___x_173_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_172_);
if (lean_obj_tag(v___x_173_) == 0)
{
lean_object* v___x_174_; lean_object* v___x_175_; 
lean_dec_ref_known(v___x_173_, 1);
v___x_174_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__14));
v___x_175_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_174_);
if (lean_obj_tag(v___x_175_) == 0)
{
lean_object* v___x_176_; lean_object* v___x_177_; 
lean_dec_ref_known(v___x_175_, 1);
v___x_176_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__15));
v___x_177_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_176_);
if (lean_obj_tag(v___x_177_) == 0)
{
lean_object* v___x_178_; 
lean_dec_ref_known(v___x_177_, 1);
v___x_178_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_137_);
if (lean_obj_tag(v___x_178_) == 0)
{
lean_object* v___x_179_; lean_object* v___x_180_; 
lean_dec_ref_known(v___x_178_, 1);
v___x_179_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__16));
v___x_180_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_179_);
if (lean_obj_tag(v___x_180_) == 0)
{
lean_object* v___x_181_; lean_object* v___x_182_; 
lean_dec_ref_known(v___x_180_, 1);
v___x_181_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__17));
v___x_182_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_181_);
if (lean_obj_tag(v___x_182_) == 0)
{
lean_object* v___x_183_; lean_object* v___x_184_; 
lean_dec_ref_known(v___x_182_, 1);
v___x_183_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__18));
v___x_184_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_183_);
if (lean_obj_tag(v___x_184_) == 0)
{
lean_object* v___x_185_; lean_object* v___x_186_; 
lean_dec_ref_known(v___x_184_, 1);
v___x_185_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__19));
v___x_186_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_185_);
if (lean_obj_tag(v___x_186_) == 0)
{
lean_object* v___x_187_; 
lean_dec_ref_known(v___x_186_, 1);
v___x_187_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_137_);
if (lean_obj_tag(v___x_187_) == 0)
{
lean_object* v___x_188_; lean_object* v___x_189_; 
lean_dec_ref_known(v___x_187_, 1);
v___x_188_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__20));
v___x_189_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_188_);
if (lean_obj_tag(v___x_189_) == 0)
{
lean_object* v___x_190_; lean_object* v___x_191_; 
lean_dec_ref_known(v___x_189_, 1);
v___x_190_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__21));
v___x_191_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_190_);
if (lean_obj_tag(v___x_191_) == 0)
{
lean_object* v___x_192_; lean_object* v___y_194_; lean_object* v___y_195_; lean_object* v___y_196_; lean_object* v___y_197_; lean_object* v___y_198_; lean_object* v___y_199_; lean_object* v___y_200_; lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___y_216_; lean_object* v___y_217_; lean_object* v___y_218_; lean_object* v___y_219_; lean_object* v___y_220_; lean_object* v___y_221_; lean_object* v___y_222_; lean_object* v___y_239_; lean_object* v___y_240_; lean_object* v___y_241_; lean_object* v___y_242_; lean_object* v___y_243_; lean_object* v___y_244_; lean_object* v___y_258_; uint8_t v___x_271_; 
lean_dec_ref_known(v___x_191_, 1);
v___x_192_ = lean_box(0);
v___x_213_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__31));
v___x_214_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__41));
v___x_271_ = lean_uint8_once(&lp_lean_x2dsat_x2dcore_main___closed__58, &lp_lean_x2dsat_x2dcore_main___closed__58_once, _init_lp_lean_x2dsat_x2dcore_main___closed__58);
if (v___x_271_ == 0)
{
lean_object* v___x_272_; 
v___x_272_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__27));
v___y_258_ = v___x_272_;
goto v___jp_257_;
}
else
{
lean_object* v___x_273_; 
v___x_273_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__28));
v___y_258_ = v___x_273_;
goto v___jp_257_;
}
v___jp_193_:
{
lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; 
lean_inc_ref(v___y_199_);
v___x_201_ = lean_string_append(v___y_199_, v___y_200_);
v___x_202_ = lean_string_append(v___x_201_, v___y_197_);
v___x_203_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_202_);
if (lean_obj_tag(v___x_203_) == 0)
{
lean_object* v___x_204_; 
lean_dec_ref_known(v___x_203_, 1);
v___x_204_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___y_198_);
if (lean_obj_tag(v___x_204_) == 0)
{
lean_object* v___x_205_; lean_object* v___x_206_; 
lean_dec_ref_known(v___x_204_, 1);
v___x_205_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__25));
v___x_206_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_205_);
if (lean_obj_tag(v___x_206_) == 0)
{
lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; uint8_t v___x_210_; 
lean_dec_ref_known(v___x_206_, 1);
v___x_207_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__26));
lean_inc(v___y_195_);
v___x_208_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_208_, 0, v___x_207_);
lean_ctor_set(v___x_208_, 1, v___y_195_);
lean_inc_ref(v___y_194_);
v___x_209_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_209_, 0, v___y_194_);
lean_ctor_set(v___x_209_, 1, v___x_208_);
v___x_210_ = lp_lean_x2dsat_x2dcore_SatCore_derivesEmpty(v___y_196_, v___x_209_);
if (v___x_210_ == 0)
{
lean_object* v___x_211_; 
v___x_211_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__27));
v___y_139_ = v___y_197_;
v___y_140_ = v___y_199_;
v___y_141_ = v___x_211_;
goto v___jp_138_;
}
else
{
lean_object* v___x_212_; 
v___x_212_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__28));
v___y_139_ = v___y_197_;
v___y_140_ = v___y_199_;
v___y_141_ = v___x_212_;
goto v___jp_138_;
}
}
else
{
lean_dec(v___y_196_);
return v___x_206_;
}
}
else
{
lean_dec(v___y_196_);
return v___x_204_;
}
}
else
{
lean_dec_ref(v___y_198_);
lean_dec(v___y_196_);
return v___x_203_;
}
}
v___jp_215_:
{
lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; 
v___x_223_ = lean_string_append(v___x_214_, v___y_222_);
v___x_224_ = lean_string_append(v___x_223_, v___y_217_);
v___x_225_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_224_);
if (lean_obj_tag(v___x_225_) == 0)
{
lean_object* v___x_226_; 
lean_dec_ref_known(v___x_225_, 1);
v___x_226_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_137_);
if (lean_obj_tag(v___x_226_) == 0)
{
lean_object* v___x_227_; lean_object* v___x_228_; 
lean_dec_ref_known(v___x_226_, 1);
v___x_227_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__42));
v___x_228_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_227_);
if (lean_obj_tag(v___x_228_) == 0)
{
lean_object* v___x_229_; lean_object* v___x_230_; 
lean_dec_ref_known(v___x_228_, 1);
v___x_229_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__43));
v___x_230_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___y_216_);
if (lean_obj_tag(v___x_230_) == 0)
{
lean_object* v___x_231_; lean_object* v___x_232_; 
lean_dec_ref_known(v___x_230_, 1);
v___x_231_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__44));
v___x_232_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_231_);
if (lean_obj_tag(v___x_232_) == 0)
{
lean_object* v___x_233_; lean_object* v___x_234_; uint8_t v___x_235_; 
lean_dec_ref_known(v___x_232_, 1);
v___x_233_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__45));
v___x_234_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__46));
lean_inc(v___y_218_);
v___x_235_ = lp_lean_x2dsat_x2dcore_SatCore_derivesEmpty(v___y_218_, v___x_233_);
if (v___x_235_ == 0)
{
lean_object* v___x_236_; 
v___x_236_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__27));
v___y_194_ = v___x_229_;
v___y_195_ = v___x_192_;
v___y_196_ = v___y_219_;
v___y_197_ = v___y_220_;
v___y_198_ = v___y_221_;
v___y_199_ = v___x_234_;
v___y_200_ = v___x_236_;
goto v___jp_193_;
}
else
{
lean_object* v___x_237_; 
v___x_237_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__28));
v___y_194_ = v___x_229_;
v___y_195_ = v___x_192_;
v___y_196_ = v___y_219_;
v___y_197_ = v___y_220_;
v___y_198_ = v___y_221_;
v___y_199_ = v___x_234_;
v___y_200_ = v___x_237_;
goto v___jp_193_;
}
}
else
{
lean_dec_ref(v___y_221_);
lean_dec(v___y_219_);
return v___x_232_;
}
}
else
{
lean_dec_ref(v___y_221_);
lean_dec(v___y_219_);
return v___x_230_;
}
}
else
{
lean_dec_ref(v___y_221_);
lean_dec(v___y_219_);
lean_dec_ref(v___y_216_);
return v___x_228_;
}
}
else
{
lean_dec_ref(v___y_221_);
lean_dec(v___y_219_);
lean_dec_ref(v___y_216_);
return v___x_226_;
}
}
else
{
lean_dec_ref(v___y_221_);
lean_dec(v___y_219_);
lean_dec_ref(v___y_216_);
return v___x_225_;
}
}
v___jp_238_:
{
lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; 
v___x_245_ = lean_string_append(v___x_214_, v___y_244_);
v___x_246_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__47));
v___x_247_ = lean_string_append(v___x_245_, v___x_246_);
v___x_248_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_247_);
if (lean_obj_tag(v___x_248_) == 0)
{
lean_object* v___x_249_; lean_object* v___x_250_; 
lean_dec_ref_known(v___x_248_, 1);
v___x_249_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__48));
v___x_250_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_249_);
if (lean_obj_tag(v___x_250_) == 0)
{
lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; uint8_t v___x_254_; 
lean_dec_ref_known(v___x_250_, 1);
v___x_251_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__50));
lean_inc(v___y_243_);
v___x_252_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_252_, 0, v___y_243_);
lean_ctor_set(v___x_252_, 1, v___x_251_);
v___x_253_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_253_, 0, v___x_213_);
lean_ctor_set(v___x_253_, 1, v___x_252_);
lean_inc_ref(v___x_253_);
v___x_254_ = lp_lean_x2dsat_x2dcore_SatCore_dpll(v___y_241_, v___x_253_);
if (v___x_254_ == 0)
{
lean_object* v___x_255_; 
v___x_255_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__27));
v___y_216_ = v___y_239_;
v___y_217_ = v___x_246_;
v___y_218_ = v___y_240_;
v___y_219_ = v___x_253_;
v___y_220_ = v___y_242_;
v___y_221_ = v___x_249_;
v___y_222_ = v___x_255_;
goto v___jp_215_;
}
else
{
lean_object* v___x_256_; 
v___x_256_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__28));
v___y_216_ = v___y_239_;
v___y_217_ = v___x_246_;
v___y_218_ = v___y_240_;
v___y_219_ = v___x_253_;
v___y_220_ = v___y_242_;
v___y_221_ = v___x_249_;
v___y_222_ = v___x_256_;
goto v___jp_215_;
}
}
else
{
lean_dec(v___y_241_);
lean_dec_ref(v___y_239_);
return v___x_250_;
}
}
else
{
lean_dec(v___y_241_);
lean_dec_ref(v___y_239_);
return v___x_248_;
}
}
v___jp_257_:
{
lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; 
v___x_259_ = lean_string_append(v___x_214_, v___y_258_);
v___x_260_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__51));
v___x_261_ = lean_string_append(v___x_259_, v___x_260_);
v___x_262_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_261_);
if (lean_obj_tag(v___x_262_) == 0)
{
lean_object* v___x_263_; lean_object* v___x_264_; 
lean_dec_ref_known(v___x_262_, 1);
v___x_263_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__52));
v___x_264_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_263_);
if (lean_obj_tag(v___x_264_) == 0)
{
lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; uint8_t v___x_268_; 
lean_dec_ref_known(v___x_264_, 1);
v___x_265_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__54));
v___x_266_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__56));
v___x_267_ = lean_unsigned_to_nat(10u);
v___x_268_ = lean_uint8_once(&lp_lean_x2dsat_x2dcore_main___closed__57, &lp_lean_x2dsat_x2dcore_main___closed__57_once, _init_lp_lean_x2dsat_x2dcore_main___closed__57);
if (v___x_268_ == 0)
{
lean_object* v___x_269_; 
v___x_269_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__27));
v___y_239_ = v___x_263_;
v___y_240_ = v___x_266_;
v___y_241_ = v___x_267_;
v___y_242_ = v___x_260_;
v___y_243_ = v___x_265_;
v___y_244_ = v___x_269_;
goto v___jp_238_;
}
else
{
lean_object* v___x_270_; 
v___x_270_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__28));
v___y_239_ = v___x_263_;
v___y_240_ = v___x_266_;
v___y_241_ = v___x_267_;
v___y_242_ = v___x_260_;
v___y_243_ = v___x_265_;
v___y_244_ = v___x_270_;
goto v___jp_238_;
}
}
else
{
return v___x_264_;
}
}
else
{
return v___x_262_;
}
}
}
else
{
return v___x_191_;
}
}
else
{
return v___x_189_;
}
}
else
{
return v___x_187_;
}
}
else
{
return v___x_186_;
}
}
else
{
return v___x_184_;
}
}
else
{
return v___x_182_;
}
}
else
{
return v___x_180_;
}
}
else
{
return v___x_178_;
}
}
else
{
return v___x_177_;
}
}
else
{
return v___x_175_;
}
}
else
{
return v___x_173_;
}
}
else
{
return v___x_171_;
}
}
else
{
return v___x_169_;
}
}
else
{
return v___x_167_;
}
}
else
{
return v___x_165_;
}
}
else
{
return v___x_163_;
}
}
else
{
return v___x_161_;
}
}
else
{
return v___x_159_;
}
}
else
{
return v___x_158_;
}
}
else
{
return v___x_156_;
}
}
else
{
return v___x_154_;
}
}
else
{
return v___x_152_;
}
}
else
{
return v___x_150_;
}
v___jp_138_:
{
lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; 
lean_inc_ref(v___y_140_);
v___x_142_ = lean_string_append(v___y_140_, v___y_141_);
v___x_143_ = lean_string_append(v___x_142_, v___y_139_);
v___x_144_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_143_);
if (lean_obj_tag(v___x_144_) == 0)
{
lean_object* v___x_145_; 
lean_dec_ref_known(v___x_144_, 1);
v___x_145_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_137_);
if (lean_obj_tag(v___x_145_) == 0)
{
lean_object* v___x_146_; 
lean_dec_ref_known(v___x_145_, 1);
v___x_146_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_132_);
if (lean_obj_tag(v___x_146_) == 0)
{
lean_object* v___x_147_; lean_object* v___x_148_; 
lean_dec_ref_known(v___x_146_, 1);
v___x_147_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__2));
v___x_148_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_147_);
if (lean_obj_tag(v___x_148_) == 0)
{
lean_object* v___x_149_; 
lean_dec_ref_known(v___x_148_, 1);
v___x_149_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_132_);
return v___x_149_;
}
else
{
return v___x_148_;
}
}
else
{
return v___x_146_;
}
}
else
{
return v___x_145_;
}
}
else
{
return v___x_144_;
}
}
}
else
{
return v___x_136_;
}
}
else
{
return v___x_135_;
}
}
else
{
return v___x_133_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_main___boxed(lean_object* v_a_274_){
_start:
{
lean_object* v_res_275_; 
v_res_275_ = _lean_main();
return v_res_275_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_lean_x2dsat_x2dcore_SatCore_Defs(uint8_t builtin);
lean_object* initialize_lean_x2dsat_x2dcore_SatCore_Proofs(uint8_t builtin);
lean_object* initialize_lean_x2dsat_x2dcore_SatCore_Spec(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_lean_x2dsat_x2dcore_DemoMain(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dsat_x2dcore_SatCore_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dsat_x2dcore_SatCore_Proofs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dsat_x2dcore_SatCore_Spec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_lean_x2dsat_x2dcore_hr___closed__0___boxed__const__1 = _init_lp_lean_x2dsat_x2dcore_hr___closed__0___boxed__const__1();
lean_mark_persistent(lp_lean_x2dsat_x2dcore_hr___closed__0___boxed__const__1);
lp_lean_x2dsat_x2dcore_hr = _init_lp_lean_x2dsat_x2dcore_hr();
lean_mark_persistent(lp_lean_x2dsat_x2dcore_hr);
return lean_io_result_mk_ok(lean_box(0));
}
char ** lean_setup_args(int argc, char ** argv);
void lean_initialize_runtime_module();
#if defined(WIN32) || defined(_WIN32)
#include <windows.h>
#endif
lean_object* run_main(int argc, char ** argv) {
    return _lean_main();
}
int main(int argc, char ** argv) {
#if defined(WIN32) || defined(_WIN32)
  SetErrorMode(SEM_FAILCRITICALERRORS);
  SetConsoleOutputCP(CP_UTF8);
#endif
  lean_object* res;
  argv = lean_setup_args(argc, argv);
  lean_initialize_runtime_module();
  res = initialize_lean_x2dsat_x2dcore_DemoMain(1 /* builtin */);
  lean_io_mark_end_initialization();
  if (lean_io_result_is_ok(res)) {
    lean_dec_ref(res);
    lean_init_task_manager();
    res = lean_run_main(&run_main, argc, argv);
  }
  lean_finalize_task_manager();
  if (lean_io_result_is_ok(res)) {
    int ret = 0;
    lean_dec_ref(res);
    return ret;
  } else {
    lean_io_result_show_error(res);
    lean_dec_ref(res);
    return 1;
  }
}
#ifdef __cplusplus
}
#endif
