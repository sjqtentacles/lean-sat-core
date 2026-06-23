// Lean compiler output
// Module: TestMain
// Imports: public import Init public meta import Init public import SatCore.Defs public import SatCore.Proofs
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
uint8_t lp_lean_x2dsat_x2dcore_SatCore_evalLit(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
lean_object* lean_io_exit(uint8_t);
lean_object* lean_string_length(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr(lean_object*, lean_object*);
uint8_t lp_lean_x2dsat_x2dcore_SatCore_dpll(lean_object*, lean_object*);
lean_object* l_instToStringString___lam__0___boxed(lean_object*);
lean_object* lp_lean_x2dsat_x2dcore_SatCore_resolve(lean_object*, lean_object*, lean_object*);
lean_object* lp_lean_x2dsat_x2dcore_SatCore_instDecidableEqLit___boxed(lean_object*, lean_object*);
uint8_t l_instDecidableEqList___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lp_lean_x2dsat_x2dcore_SatCore_derivesEmpty(lean_object*, lean_object*);
lean_object* l_IO_println___redArg(lean_object*, lean_object*);
static const lean_closure_object lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instToStringString___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__0 = (const lean_object*)&lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__0_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 2, .m_data = "✗ "};
static const lean_object* lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__1 = (const lean_object*)&lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__1_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ": got "};
static const lean_object* lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__2 = (const lean_object*)&lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__2_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = ", expected "};
static const lean_object* lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__3 = (const lean_object*)&lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__3_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 2, .m_data = "✓ "};
static const lean_object* lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__4 = (const lean_object*)&lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__4_value;
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_checkEq___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_checkEq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_checkEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_checkEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_main___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_main___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__4___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__4___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__4___lam__0___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__4___closed__0 = (const lean_object*)&lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__4___closed__0_value;
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__4(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__4___boxed(lean_object*);
static const lean_closure_object lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_lean_x2dsat_x2dcore_main___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__2___closed__0 = (const lean_object*)&lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__2___closed__0_value;
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__2(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__2___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__3___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__3___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__5_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__3___lam__0___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__5_spec__6___closed__0 = (const lean_object*)&lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__5_spec__6___closed__0_value;
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__5_spec__6(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__5_spec__6___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__5(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__5___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_IO_print___at___00IO_println___at___00main_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_IO_print___at___00IO_println___at___00main_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__1(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_Std_Format_joinSep___at___00List_repr___at___00checkEq___at___00main_spec__7_spec__9_spec__10___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00checkEq___at___00main_spec__7_spec__9_spec__10_spec__11_spec__12(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00checkEq___at___00main_spec__7_spec__9_spec__10_spec__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_Std_Format_joinSep___at___00List_repr___at___00checkEq___at___00main_spec__7_spec__9_spec__10(lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__0 = (const lean_object*)&lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__0_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__0_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__1 = (const lean_object*)&lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__1_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__2 = (const lean_object*)&lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__2_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__3 = (const lean_object*)&lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__3_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__3_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__4 = (const lean_object*)&lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__4_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__5 = (const lean_object*)&lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__5_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__6 = (const lean_object*)&lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__6_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__7;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__8;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__2_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__9 = (const lean_object*)&lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__9_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__6_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__10 = (const lean_object*)&lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__10_value;
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__6(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__6___boxed(lean_object*);
static const lean_closure_object lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__3___lam__0___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__3___closed__0 = (const lean_object*)&lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__3___closed__0_value;
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__3(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__3___boxed(lean_object*);
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "=== lean-sat-core tests ==="};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__0 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__0_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "evalLit pos true"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__1 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__1_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__2 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__2_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_main___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dsat_x2dcore_main___closed__3;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "evalLit neg true"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__4 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__4_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__5 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__5_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_main___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dsat_x2dcore_main___closed__6;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "evalClause empty"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__7 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__7_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_main___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dsat_x2dcore_main___closed__8;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "evalClause sat"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__9 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__9_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__10 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__10_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__10_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__11 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__11_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__2_value),((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__11_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__12 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__12_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_main___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dsat_x2dcore_main___closed__13;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "evalClause unsat"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__14 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__14_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__2_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__15 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__15_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_main___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dsat_x2dcore_main___closed__16;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "evalFormula SAT"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__17 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__17_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__18 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__18_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__18_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__19 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__19_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__5_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__20 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__20_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__20_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__21 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__21_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__19_value),((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__21_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__22 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__22_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_main___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dsat_x2dcore_main___closed__23;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "evalFormula UNSAT"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__24 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__24_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__15_value),((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__21_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__25 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__25_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_main___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dsat_x2dcore_main___closed__26;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "dpll empty"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__27 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__27_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_main___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dsat_x2dcore_main___closed__28;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "dpll empty cl"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__29 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__29_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__30 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__30_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_main___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dsat_x2dcore_main___closed__31;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "dpll sat"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__32 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__32_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__15_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__33 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__33_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_main___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dsat_x2dcore_main___closed__34;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "dpll unsat x"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__35 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__35_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_main___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dsat_x2dcore_main___closed__36;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "dpll 2-var"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__37 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__37_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__2_value),((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__19_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__38 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__38_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__11_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__39 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__39_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__20_value),((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__39_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__40 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__40_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__38_value),((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__40_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__41 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__41_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_main___closed__42_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dsat_x2dcore_main___closed__42;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "dpll 2-var sat"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__43 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__43_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__38_value),((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__21_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__44 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__44_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_main___closed__45_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dsat_x2dcore_main___closed__45;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_main___closed__46_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dsat_x2dcore_main___closed__46;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "resolve step1"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__47 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__47_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_main___closed__48_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dsat_x2dcore_main___closed__48;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "resolve step2"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__49 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__49_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__50 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__50_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__50_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__51 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__51_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 15, .m_data = "cert UNSAT x∧¬x"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__52 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__52_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_main___closed__53_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dsat_x2dcore_main___closed__53;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__54 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__54_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__54_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__55 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__55_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__50_value),((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__55_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__56 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__56_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__57_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "cert UNSAT 3-clause"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__57 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__57_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_main___closed__58_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dsat_x2dcore_main___closed__58;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__59_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(5) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__59 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__59_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_main___closed__60_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__59_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__60 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__60_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__61_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "cert invalid indices"};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__61 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__61_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_main___closed__62_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dsat_x2dcore_main___closed__62;
static const lean_string_object lp_lean_x2dsat_x2dcore_main___closed__63_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "All tests passed."};
static const lean_object* lp_lean_x2dsat_x2dcore_main___closed__63 = (const lean_object*)&lp_lean_x2dsat_x2dcore_main___closed__63_value;
LEAN_EXPORT lean_object* _lean_main();
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_main___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_checkEq___redArg(lean_object* v_inst_6_, lean_object* v_inst_7_, lean_object* v_name_8_, lean_object* v_actual_9_, lean_object* v_expected_10_){
_start:
{
lean_object* v___x_12_; uint8_t v___x_13_; 
lean_inc(v_expected_10_);
lean_inc(v_actual_9_);
v___x_12_ = lean_apply_2(v_inst_6_, v_actual_9_, v_expected_10_);
v___x_13_ = lean_unbox(v___x_12_);
if (v___x_13_ == 0)
{
lean_object* v___f_14_; lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; 
v___f_14_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__0));
v___x_15_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__1));
v___x_16_ = lean_string_append(v___x_15_, v_name_8_);
v___x_17_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__2));
v___x_18_ = lean_string_append(v___x_16_, v___x_17_);
v___x_19_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_inst_7_);
v___x_20_ = lean_apply_2(v_inst_7_, v_actual_9_, v___x_19_);
v___x_21_ = lean_unsigned_to_nat(120u);
v___x_22_ = l_Std_Format_pretty(v___x_20_, v___x_21_, v___x_19_, v___x_19_);
v___x_23_ = lean_string_append(v___x_18_, v___x_22_);
lean_dec_ref(v___x_22_);
v___x_24_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__3));
v___x_25_ = lean_string_append(v___x_23_, v___x_24_);
v___x_26_ = lean_apply_2(v_inst_7_, v_expected_10_, v___x_19_);
v___x_27_ = l_Std_Format_pretty(v___x_26_, v___x_21_, v___x_19_, v___x_19_);
v___x_28_ = lean_string_append(v___x_25_, v___x_27_);
lean_dec_ref(v___x_27_);
v___x_29_ = l_IO_println___redArg(v___f_14_, v___x_28_);
if (lean_obj_tag(v___x_29_) == 0)
{
uint8_t v___x_30_; lean_object* v___x_31_; 
lean_dec_ref_known(v___x_29_, 1);
v___x_30_ = 1;
v___x_31_ = lean_io_exit(v___x_30_);
return v___x_31_;
}
else
{
return v___x_29_;
}
}
else
{
lean_object* v___f_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; 
lean_dec(v_expected_10_);
lean_dec(v_actual_9_);
lean_dec_ref(v_inst_7_);
v___f_32_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__0));
v___x_33_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__4));
v___x_34_ = lean_string_append(v___x_33_, v_name_8_);
v___x_35_ = l_IO_println___redArg(v___f_32_, v___x_34_);
return v___x_35_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_checkEq___redArg___boxed(lean_object* v_inst_36_, lean_object* v_inst_37_, lean_object* v_name_38_, lean_object* v_actual_39_, lean_object* v_expected_40_, lean_object* v_a_41_){
_start:
{
lean_object* v_res_42_; 
v_res_42_ = lp_lean_x2dsat_x2dcore_checkEq___redArg(v_inst_36_, v_inst_37_, v_name_38_, v_actual_39_, v_expected_40_);
lean_dec_ref(v_name_38_);
return v_res_42_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_checkEq(lean_object* v_00_u03b1_43_, lean_object* v_inst_44_, lean_object* v_inst_45_, lean_object* v_name_46_, lean_object* v_actual_47_, lean_object* v_expected_48_){
_start:
{
lean_object* v___x_50_; 
v___x_50_ = lp_lean_x2dsat_x2dcore_checkEq___redArg(v_inst_44_, v_inst_45_, v_name_46_, v_actual_47_, v_expected_48_);
return v___x_50_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_checkEq___boxed(lean_object* v_00_u03b1_51_, lean_object* v_inst_52_, lean_object* v_inst_53_, lean_object* v_name_54_, lean_object* v_actual_55_, lean_object* v_expected_56_, lean_object* v_a_57_){
_start:
{
lean_object* v_res_58_; 
v_res_58_ = lp_lean_x2dsat_x2dcore_checkEq(v_00_u03b1_51_, v_inst_52_, v_inst_53_, v_name_54_, v_actual_55_, v_expected_56_);
lean_dec_ref(v_name_54_);
return v_res_58_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_main___lam__0(lean_object* v_x_59_){
_start:
{
uint8_t v___x_60_; 
v___x_60_ = 1;
return v___x_60_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_main___lam__0___boxed(lean_object* v_x_61_){
_start:
{
uint8_t v_res_62_; lean_object* v_r_63_; 
v_res_62_ = lp_lean_x2dsat_x2dcore_main___lam__0(v_x_61_);
lean_dec(v_x_61_);
v_r_63_ = lean_box(v_res_62_);
return v_r_63_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__4___lam__0(uint8_t v___x_64_, lean_object* v_x_65_){
_start:
{
return v___x_64_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__4___lam__0___boxed(lean_object* v___x_66_, lean_object* v_x_67_){
_start:
{
uint8_t v___x_2554__boxed_68_; uint8_t v_res_69_; lean_object* v_r_70_; 
v___x_2554__boxed_68_ = lean_unbox(v___x_66_);
v_res_69_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__4___lam__0(v___x_2554__boxed_68_, v_x_67_);
lean_dec(v_x_67_);
v_r_70_ = lean_box(v_res_69_);
return v_r_70_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__4(lean_object* v_x_74_){
_start:
{
uint8_t v___x_75_; 
v___x_75_ = 0;
if (lean_obj_tag(v_x_74_) == 0)
{
return v___x_75_;
}
else
{
lean_object* v_head_76_; lean_object* v_tail_77_; lean_object* v___f_78_; uint8_t v___x_79_; 
v_head_76_ = lean_ctor_get(v_x_74_, 0);
lean_inc(v_head_76_);
v_tail_77_ = lean_ctor_get(v_x_74_, 1);
lean_inc(v_tail_77_);
lean_dec_ref_known(v_x_74_, 2);
v___f_78_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__4___closed__0));
v___x_79_ = lp_lean_x2dsat_x2dcore_SatCore_evalLit(v___f_78_, v_head_76_);
if (v___x_79_ == 0)
{
v_x_74_ = v_tail_77_;
goto _start;
}
else
{
lean_dec(v_tail_77_);
return v___x_79_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__4___boxed(lean_object* v_x_81_){
_start:
{
uint8_t v_res_82_; lean_object* v_r_83_; 
v_res_82_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__4(v_x_81_);
v_r_83_ = lean_box(v_res_82_);
return v_r_83_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__2(lean_object* v_x_85_){
_start:
{
if (lean_obj_tag(v_x_85_) == 0)
{
uint8_t v___x_86_; 
v___x_86_ = 0;
return v___x_86_;
}
else
{
lean_object* v_head_87_; lean_object* v_tail_88_; lean_object* v___f_89_; uint8_t v___x_90_; 
v_head_87_ = lean_ctor_get(v_x_85_, 0);
lean_inc(v_head_87_);
v_tail_88_ = lean_ctor_get(v_x_85_, 1);
lean_inc(v_tail_88_);
lean_dec_ref_known(v_x_85_, 2);
v___f_89_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__2___closed__0));
v___x_90_ = lp_lean_x2dsat_x2dcore_SatCore_evalLit(v___f_89_, v_head_87_);
if (v___x_90_ == 0)
{
v_x_85_ = v_tail_88_;
goto _start;
}
else
{
lean_dec(v_tail_88_);
return v___x_90_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__2___boxed(lean_object* v_x_92_){
_start:
{
uint8_t v_res_93_; lean_object* v_r_94_; 
v_res_93_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__2(v_x_92_);
v_r_94_ = lean_box(v_res_93_);
return v_r_94_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__3___lam__0(lean_object* v___x_95_, lean_object* v_v_96_){
_start:
{
uint8_t v___x_97_; 
v___x_97_ = lean_nat_dec_eq(v_v_96_, v___x_95_);
return v___x_97_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__3___lam__0___boxed(lean_object* v___x_98_, lean_object* v_v_99_){
_start:
{
uint8_t v_res_100_; lean_object* v_r_101_; 
v_res_100_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__3___lam__0(v___x_98_, v_v_99_);
lean_dec(v_v_99_);
lean_dec(v___x_98_);
v_r_101_ = lean_box(v_res_100_);
return v_r_101_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__5_spec__6(lean_object* v_x_104_){
_start:
{
if (lean_obj_tag(v_x_104_) == 0)
{
uint8_t v___x_105_; 
v___x_105_ = 0;
return v___x_105_;
}
else
{
lean_object* v_head_106_; lean_object* v_tail_107_; lean_object* v___f_108_; uint8_t v___x_109_; 
v_head_106_ = lean_ctor_get(v_x_104_, 0);
lean_inc(v_head_106_);
v_tail_107_ = lean_ctor_get(v_x_104_, 1);
lean_inc(v_tail_107_);
lean_dec_ref_known(v_x_104_, 2);
v___f_108_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__5_spec__6___closed__0));
v___x_109_ = lp_lean_x2dsat_x2dcore_SatCore_evalLit(v___f_108_, v_head_106_);
if (v___x_109_ == 0)
{
v_x_104_ = v_tail_107_;
goto _start;
}
else
{
lean_dec(v_tail_107_);
return v___x_109_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__5_spec__6___boxed(lean_object* v_x_111_){
_start:
{
uint8_t v_res_112_; lean_object* v_r_113_; 
v_res_112_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__5_spec__6(v_x_111_);
v_r_113_ = lean_box(v_res_112_);
return v_r_113_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__5(lean_object* v_x_114_){
_start:
{
if (lean_obj_tag(v_x_114_) == 0)
{
uint8_t v___x_115_; 
v___x_115_ = 1;
return v___x_115_;
}
else
{
lean_object* v_head_116_; lean_object* v_tail_117_; uint8_t v___x_118_; 
v_head_116_ = lean_ctor_get(v_x_114_, 0);
lean_inc(v_head_116_);
v_tail_117_ = lean_ctor_get(v_x_114_, 1);
lean_inc(v_tail_117_);
lean_dec_ref_known(v_x_114_, 2);
v___x_118_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__5_spec__6(v_head_116_);
if (v___x_118_ == 0)
{
lean_dec(v_tail_117_);
return v___x_118_;
}
else
{
v_x_114_ = v_tail_117_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__5___boxed(lean_object* v_x_120_){
_start:
{
uint8_t v_res_121_; lean_object* v_r_122_; 
v_res_121_ = lp_lean_x2dsat_x2dcore_List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__5(v_x_120_);
v_r_122_ = lean_box(v_res_121_);
return v_r_122_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_IO_print___at___00IO_println___at___00main_spec__0_spec__0(lean_object* v_s_123_){
_start:
{
lean_object* v___x_125_; lean_object* v_putStr_126_; lean_object* v___x_127_; 
v___x_125_ = lean_get_stdout();
v_putStr_126_ = lean_ctor_get(v___x_125_, 4);
lean_inc_ref(v_putStr_126_);
lean_dec_ref(v___x_125_);
v___x_127_ = lean_apply_2(v_putStr_126_, v_s_123_, lean_box(0));
return v___x_127_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_IO_print___at___00IO_println___at___00main_spec__0_spec__0___boxed(lean_object* v_s_128_, lean_object* v_a_129_){
_start:
{
lean_object* v_res_130_; 
v_res_130_ = lp_lean_x2dsat_x2dcore_IO_print___at___00IO_println___at___00main_spec__0_spec__0(v_s_128_);
return v_res_130_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(lean_object* v_s_131_){
_start:
{
uint32_t v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; 
v___x_133_ = 10;
v___x_134_ = lean_string_push(v_s_131_, v___x_133_);
v___x_135_ = lp_lean_x2dsat_x2dcore_IO_print___at___00IO_println___at___00main_spec__0_spec__0(v___x_134_);
return v___x_135_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0___boxed(lean_object* v_s_136_, lean_object* v_a_137_){
_start:
{
lean_object* v_res_138_; 
v_res_138_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v_s_136_);
return v_res_138_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__1(lean_object* v_name_139_, uint8_t v_actual_140_, uint8_t v_expected_141_){
_start:
{
if (v_actual_140_ == 0)
{
if (v_expected_141_ == 0)
{
goto v___jp_161_;
}
else
{
goto v___jp_143_;
}
}
else
{
if (v_expected_141_ == 0)
{
goto v___jp_143_;
}
else
{
goto v___jp_161_;
}
}
v___jp_143_:
{
lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; 
v___x_144_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__1));
v___x_145_ = lean_string_append(v___x_144_, v_name_139_);
v___x_146_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__2));
v___x_147_ = lean_string_append(v___x_145_, v___x_146_);
v___x_148_ = lean_unsigned_to_nat(0u);
v___x_149_ = l_Bool_repr___redArg(v_actual_140_);
v___x_150_ = lean_unsigned_to_nat(120u);
v___x_151_ = l_Std_Format_pretty(v___x_149_, v___x_150_, v___x_148_, v___x_148_);
v___x_152_ = lean_string_append(v___x_147_, v___x_151_);
lean_dec_ref(v___x_151_);
v___x_153_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__3));
v___x_154_ = lean_string_append(v___x_152_, v___x_153_);
v___x_155_ = l_Bool_repr___redArg(v_expected_141_);
v___x_156_ = l_Std_Format_pretty(v___x_155_, v___x_150_, v___x_148_, v___x_148_);
v___x_157_ = lean_string_append(v___x_154_, v___x_156_);
lean_dec_ref(v___x_156_);
v___x_158_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_157_);
if (lean_obj_tag(v___x_158_) == 0)
{
uint8_t v___x_159_; lean_object* v___x_160_; 
lean_dec_ref_known(v___x_158_, 1);
v___x_159_ = 1;
v___x_160_ = lean_io_exit(v___x_159_);
return v___x_160_;
}
else
{
return v___x_158_;
}
}
v___jp_161_:
{
lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; 
v___x_162_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__4));
v___x_163_ = lean_string_append(v___x_162_, v_name_139_);
v___x_164_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_163_);
return v___x_164_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__1___boxed(lean_object* v_name_165_, lean_object* v_actual_166_, lean_object* v_expected_167_, lean_object* v_a_168_){
_start:
{
uint8_t v_actual_boxed_169_; uint8_t v_expected_boxed_170_; lean_object* v_res_171_; 
v_actual_boxed_169_ = lean_unbox(v_actual_166_);
v_expected_boxed_170_ = lean_unbox(v_expected_167_);
v_res_171_ = lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__1(v_name_165_, v_actual_boxed_169_, v_expected_boxed_170_);
lean_dec_ref(v_name_165_);
return v_res_171_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_Std_Format_joinSep___at___00List_repr___at___00checkEq___at___00main_spec__7_spec__9_spec__10___lam__0(lean_object* v___y_172_){
_start:
{
lean_object* v___x_173_; lean_object* v___x_174_; 
v___x_173_ = lean_unsigned_to_nat(0u);
v___x_174_ = lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr(v___y_172_, v___x_173_);
return v___x_174_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00checkEq___at___00main_spec__7_spec__9_spec__10_spec__11_spec__12(lean_object* v_x_175_, lean_object* v_x_176_, lean_object* v_x_177_){
_start:
{
if (lean_obj_tag(v_x_177_) == 0)
{
lean_dec(v_x_175_);
return v_x_176_;
}
else
{
lean_object* v_head_178_; lean_object* v_tail_179_; lean_object* v___x_181_; uint8_t v_isShared_182_; uint8_t v_isSharedCheck_190_; 
v_head_178_ = lean_ctor_get(v_x_177_, 0);
v_tail_179_ = lean_ctor_get(v_x_177_, 1);
v_isSharedCheck_190_ = !lean_is_exclusive(v_x_177_);
if (v_isSharedCheck_190_ == 0)
{
v___x_181_ = v_x_177_;
v_isShared_182_ = v_isSharedCheck_190_;
goto v_resetjp_180_;
}
else
{
lean_inc(v_tail_179_);
lean_inc(v_head_178_);
lean_dec(v_x_177_);
v___x_181_ = lean_box(0);
v_isShared_182_ = v_isSharedCheck_190_;
goto v_resetjp_180_;
}
v_resetjp_180_:
{
lean_object* v___x_184_; 
lean_inc(v_x_175_);
if (v_isShared_182_ == 0)
{
lean_ctor_set_tag(v___x_181_, 5);
lean_ctor_set(v___x_181_, 1, v_x_175_);
lean_ctor_set(v___x_181_, 0, v_x_176_);
v___x_184_ = v___x_181_;
goto v_reusejp_183_;
}
else
{
lean_object* v_reuseFailAlloc_189_; 
v_reuseFailAlloc_189_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_189_, 0, v_x_176_);
lean_ctor_set(v_reuseFailAlloc_189_, 1, v_x_175_);
v___x_184_ = v_reuseFailAlloc_189_;
goto v_reusejp_183_;
}
v_reusejp_183_:
{
lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; 
v___x_185_ = lean_unsigned_to_nat(0u);
v___x_186_ = lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr(v_head_178_, v___x_185_);
v___x_187_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_187_, 0, v___x_184_);
lean_ctor_set(v___x_187_, 1, v___x_186_);
v_x_176_ = v___x_187_;
v_x_177_ = v_tail_179_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00checkEq___at___00main_spec__7_spec__9_spec__10_spec__11(lean_object* v_x_191_, lean_object* v_x_192_, lean_object* v_x_193_){
_start:
{
if (lean_obj_tag(v_x_193_) == 0)
{
lean_dec(v_x_191_);
return v_x_192_;
}
else
{
lean_object* v_head_194_; lean_object* v_tail_195_; lean_object* v___x_197_; uint8_t v_isShared_198_; uint8_t v_isSharedCheck_206_; 
v_head_194_ = lean_ctor_get(v_x_193_, 0);
v_tail_195_ = lean_ctor_get(v_x_193_, 1);
v_isSharedCheck_206_ = !lean_is_exclusive(v_x_193_);
if (v_isSharedCheck_206_ == 0)
{
v___x_197_ = v_x_193_;
v_isShared_198_ = v_isSharedCheck_206_;
goto v_resetjp_196_;
}
else
{
lean_inc(v_tail_195_);
lean_inc(v_head_194_);
lean_dec(v_x_193_);
v___x_197_ = lean_box(0);
v_isShared_198_ = v_isSharedCheck_206_;
goto v_resetjp_196_;
}
v_resetjp_196_:
{
lean_object* v___x_200_; 
lean_inc(v_x_191_);
if (v_isShared_198_ == 0)
{
lean_ctor_set_tag(v___x_197_, 5);
lean_ctor_set(v___x_197_, 1, v_x_191_);
lean_ctor_set(v___x_197_, 0, v_x_192_);
v___x_200_ = v___x_197_;
goto v_reusejp_199_;
}
else
{
lean_object* v_reuseFailAlloc_205_; 
v_reuseFailAlloc_205_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_205_, 0, v_x_192_);
lean_ctor_set(v_reuseFailAlloc_205_, 1, v_x_191_);
v___x_200_ = v_reuseFailAlloc_205_;
goto v_reusejp_199_;
}
v_reusejp_199_:
{
lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; 
v___x_201_ = lean_unsigned_to_nat(0u);
v___x_202_ = lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr(v_head_194_, v___x_201_);
v___x_203_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_203_, 0, v___x_200_);
lean_ctor_set(v___x_203_, 1, v___x_202_);
v___x_204_ = lp_lean_x2dsat_x2dcore_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00checkEq___at___00main_spec__7_spec__9_spec__10_spec__11_spec__12(v_x_191_, v___x_203_, v_tail_195_);
return v___x_204_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_Std_Format_joinSep___at___00List_repr___at___00checkEq___at___00main_spec__7_spec__9_spec__10(lean_object* v_x_207_, lean_object* v_x_208_){
_start:
{
if (lean_obj_tag(v_x_207_) == 0)
{
lean_object* v___x_209_; 
lean_dec(v_x_208_);
v___x_209_ = lean_box(0);
return v___x_209_;
}
else
{
lean_object* v_tail_210_; 
v_tail_210_ = lean_ctor_get(v_x_207_, 1);
if (lean_obj_tag(v_tail_210_) == 0)
{
lean_object* v_head_211_; lean_object* v___x_212_; 
lean_dec(v_x_208_);
v_head_211_ = lean_ctor_get(v_x_207_, 0);
lean_inc(v_head_211_);
lean_dec_ref_known(v_x_207_, 2);
v___x_212_ = lp_lean_x2dsat_x2dcore_Std_Format_joinSep___at___00List_repr___at___00checkEq___at___00main_spec__7_spec__9_spec__10___lam__0(v_head_211_);
return v___x_212_;
}
else
{
lean_object* v_head_213_; lean_object* v___x_214_; lean_object* v___x_215_; 
lean_inc(v_tail_210_);
v_head_213_ = lean_ctor_get(v_x_207_, 0);
lean_inc(v_head_213_);
lean_dec_ref_known(v_x_207_, 2);
v___x_214_ = lp_lean_x2dsat_x2dcore_Std_Format_joinSep___at___00List_repr___at___00checkEq___at___00main_spec__7_spec__9_spec__10___lam__0(v_head_213_);
v___x_215_ = lp_lean_x2dsat_x2dcore_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00checkEq___at___00main_spec__7_spec__9_spec__10_spec__11(v_x_208_, v___x_214_, v_tail_210_);
return v___x_215_;
}
}
}
}
static lean_object* _init_lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__7(void){
_start:
{
lean_object* v___x_227_; lean_object* v___x_228_; 
v___x_227_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__2));
v___x_228_ = lean_string_length(v___x_227_);
return v___x_228_;
}
}
static lean_object* _init_lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__8(void){
_start:
{
lean_object* v___x_229_; lean_object* v___x_230_; 
v___x_229_ = lean_obj_once(&lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__7, &lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__7_once, _init_lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__7);
v___x_230_ = lean_nat_to_int(v___x_229_);
return v___x_230_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg(lean_object* v_a_235_){
_start:
{
if (lean_obj_tag(v_a_235_) == 0)
{
lean_object* v___x_236_; 
v___x_236_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__1));
return v___x_236_;
}
else
{
lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; uint8_t v___x_245_; lean_object* v___x_246_; 
v___x_237_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__5));
v___x_238_ = lp_lean_x2dsat_x2dcore_Std_Format_joinSep___at___00List_repr___at___00checkEq___at___00main_spec__7_spec__9_spec__10(v_a_235_, v___x_237_);
v___x_239_ = lean_obj_once(&lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__8, &lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__8_once, _init_lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__8);
v___x_240_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__9));
v___x_241_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_241_, 0, v___x_240_);
lean_ctor_set(v___x_241_, 1, v___x_238_);
v___x_242_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg___closed__10));
v___x_243_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_243_, 0, v___x_241_);
lean_ctor_set(v___x_243_, 1, v___x_242_);
v___x_244_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_244_, 0, v___x_239_);
lean_ctor_set(v___x_244_, 1, v___x_243_);
v___x_245_ = 0;
v___x_246_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_246_, 0, v___x_244_);
lean_ctor_set_uint8(v___x_246_, sizeof(void*)*1, v___x_245_);
return v___x_246_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__7(lean_object* v_name_247_, lean_object* v_actual_248_, lean_object* v_expected_249_){
_start:
{
lean_object* v___x_251_; uint8_t v___x_252_; 
v___x_251_ = lean_alloc_closure((void*)(lp_lean_x2dsat_x2dcore_SatCore_instDecidableEqLit___boxed), 2, 0);
lean_inc(v_expected_249_);
lean_inc(v_actual_248_);
v___x_252_ = l_instDecidableEqList___redArg(v___x_251_, v_actual_248_, v_expected_249_);
if (v___x_252_ == 0)
{
lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; 
v___x_253_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__1));
v___x_254_ = lean_string_append(v___x_253_, v_name_247_);
v___x_255_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__2));
v___x_256_ = lean_string_append(v___x_254_, v___x_255_);
v___x_257_ = lean_unsigned_to_nat(0u);
v___x_258_ = lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg(v_actual_248_);
v___x_259_ = lean_unsigned_to_nat(120u);
v___x_260_ = l_Std_Format_pretty(v___x_258_, v___x_259_, v___x_257_, v___x_257_);
v___x_261_ = lean_string_append(v___x_256_, v___x_260_);
lean_dec_ref(v___x_260_);
v___x_262_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__3));
v___x_263_ = lean_string_append(v___x_261_, v___x_262_);
v___x_264_ = lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg(v_expected_249_);
v___x_265_ = l_Std_Format_pretty(v___x_264_, v___x_259_, v___x_257_, v___x_257_);
v___x_266_ = lean_string_append(v___x_263_, v___x_265_);
lean_dec_ref(v___x_265_);
v___x_267_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_266_);
if (lean_obj_tag(v___x_267_) == 0)
{
uint8_t v___x_268_; lean_object* v___x_269_; 
lean_dec_ref_known(v___x_267_, 1);
v___x_268_ = 1;
v___x_269_ = lean_io_exit(v___x_268_);
return v___x_269_;
}
else
{
return v___x_267_;
}
}
else
{
lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; 
lean_dec(v_expected_249_);
lean_dec(v_actual_248_);
v___x_270_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_checkEq___redArg___closed__4));
v___x_271_ = lean_string_append(v___x_270_, v_name_247_);
v___x_272_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_271_);
return v___x_272_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__7___boxed(lean_object* v_name_273_, lean_object* v_actual_274_, lean_object* v_expected_275_, lean_object* v_a_276_){
_start:
{
lean_object* v_res_277_; 
v_res_277_ = lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__7(v_name_273_, v_actual_274_, v_expected_275_);
lean_dec_ref(v_name_273_);
return v_res_277_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__6(lean_object* v_x_278_){
_start:
{
if (lean_obj_tag(v_x_278_) == 0)
{
uint8_t v___x_279_; 
v___x_279_ = 1;
return v___x_279_;
}
else
{
lean_object* v_head_280_; lean_object* v_tail_281_; uint8_t v___x_282_; 
v_head_280_ = lean_ctor_get(v_x_278_, 0);
lean_inc(v_head_280_);
v_tail_281_ = lean_ctor_get(v_x_278_, 1);
lean_inc(v_tail_281_);
lean_dec_ref_known(v_x_278_, 2);
v___x_282_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__2(v_head_280_);
if (v___x_282_ == 0)
{
lean_dec(v_tail_281_);
return v___x_282_;
}
else
{
v_x_278_ = v_tail_281_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__6___boxed(lean_object* v_x_284_){
_start:
{
uint8_t v_res_285_; lean_object* v_r_286_; 
v_res_285_ = lp_lean_x2dsat_x2dcore_List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__6(v_x_284_);
v_r_286_ = lean_box(v_res_285_);
return v_r_286_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__3(lean_object* v_x_289_){
_start:
{
if (lean_obj_tag(v_x_289_) == 0)
{
uint8_t v___x_290_; 
v___x_290_ = 0;
return v___x_290_;
}
else
{
lean_object* v_head_291_; lean_object* v_tail_292_; lean_object* v___f_293_; uint8_t v___x_294_; 
v_head_291_ = lean_ctor_get(v_x_289_, 0);
lean_inc(v_head_291_);
v_tail_292_ = lean_ctor_get(v_x_289_, 1);
lean_inc(v_tail_292_);
lean_dec_ref_known(v_x_289_, 2);
v___f_293_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__3___closed__0));
v___x_294_ = lp_lean_x2dsat_x2dcore_SatCore_evalLit(v___f_293_, v_head_291_);
if (v___x_294_ == 0)
{
v_x_289_ = v_tail_292_;
goto _start;
}
else
{
lean_dec(v_tail_292_);
return v___x_294_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__3___boxed(lean_object* v_x_296_){
_start:
{
uint8_t v_res_297_; lean_object* v_r_298_; 
v_res_297_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__3(v_x_296_);
v_r_298_ = lean_box(v_res_297_);
return v_r_298_;
}
}
static uint8_t _init_lp_lean_x2dsat_x2dcore_main___closed__3(void){
_start:
{
lean_object* v___x_303_; lean_object* v___f_304_; uint8_t v___x_305_; 
v___x_303_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__2));
v___f_304_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__2___closed__0));
v___x_305_ = lp_lean_x2dsat_x2dcore_SatCore_evalLit(v___f_304_, v___x_303_);
return v___x_305_;
}
}
static uint8_t _init_lp_lean_x2dsat_x2dcore_main___closed__6(void){
_start:
{
lean_object* v___x_309_; lean_object* v___f_310_; uint8_t v___x_311_; 
v___x_309_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__5));
v___f_310_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__2___closed__0));
v___x_311_ = lp_lean_x2dsat_x2dcore_SatCore_evalLit(v___f_310_, v___x_309_);
return v___x_311_;
}
}
static uint8_t _init_lp_lean_x2dsat_x2dcore_main___closed__8(void){
_start:
{
lean_object* v___x_313_; uint8_t v___x_314_; 
v___x_313_ = lean_box(0);
v___x_314_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__2(v___x_313_);
return v___x_314_;
}
}
static uint8_t _init_lp_lean_x2dsat_x2dcore_main___closed__13(void){
_start:
{
lean_object* v___x_324_; uint8_t v___x_325_; 
v___x_324_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__12));
v___x_325_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__3(v___x_324_);
return v___x_325_;
}
}
static uint8_t _init_lp_lean_x2dsat_x2dcore_main___closed__16(void){
_start:
{
lean_object* v___x_330_; uint8_t v___x_331_; 
v___x_330_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__15));
v___x_331_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___at___00main_spec__4(v___x_330_);
return v___x_331_;
}
}
static uint8_t _init_lp_lean_x2dsat_x2dcore_main___closed__23(void){
_start:
{
lean_object* v___x_347_; uint8_t v___x_348_; 
v___x_347_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__22));
v___x_348_ = lp_lean_x2dsat_x2dcore_List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__5(v___x_347_);
return v___x_348_;
}
}
static uint8_t _init_lp_lean_x2dsat_x2dcore_main___closed__26(void){
_start:
{
lean_object* v___x_353_; uint8_t v___x_354_; 
v___x_353_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__25));
v___x_354_ = lp_lean_x2dsat_x2dcore_List_all___at___00SatCore_evalFormula_spec__0___at___00main_spec__6(v___x_353_);
return v___x_354_;
}
}
static uint8_t _init_lp_lean_x2dsat_x2dcore_main___closed__28(void){
_start:
{
lean_object* v___x_356_; lean_object* v___x_357_; uint8_t v___x_358_; 
v___x_356_ = lean_box(0);
v___x_357_ = lean_unsigned_to_nat(10u);
v___x_358_ = lp_lean_x2dsat_x2dcore_SatCore_dpll(v___x_357_, v___x_356_);
return v___x_358_;
}
}
static uint8_t _init_lp_lean_x2dsat_x2dcore_main___closed__31(void){
_start:
{
lean_object* v___x_362_; lean_object* v___x_363_; uint8_t v___x_364_; 
v___x_362_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__30));
v___x_363_ = lean_unsigned_to_nat(10u);
v___x_364_ = lp_lean_x2dsat_x2dcore_SatCore_dpll(v___x_363_, v___x_362_);
return v___x_364_;
}
}
static uint8_t _init_lp_lean_x2dsat_x2dcore_main___closed__34(void){
_start:
{
lean_object* v___x_369_; lean_object* v___x_370_; uint8_t v___x_371_; 
v___x_369_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__33));
v___x_370_ = lean_unsigned_to_nat(10u);
v___x_371_ = lp_lean_x2dsat_x2dcore_SatCore_dpll(v___x_370_, v___x_369_);
return v___x_371_;
}
}
static uint8_t _init_lp_lean_x2dsat_x2dcore_main___closed__36(void){
_start:
{
lean_object* v___x_373_; lean_object* v___x_374_; uint8_t v___x_375_; 
v___x_373_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__25));
v___x_374_ = lean_unsigned_to_nat(10u);
v___x_375_ = lp_lean_x2dsat_x2dcore_SatCore_dpll(v___x_374_, v___x_373_);
return v___x_375_;
}
}
static uint8_t _init_lp_lean_x2dsat_x2dcore_main___closed__42(void){
_start:
{
lean_object* v___x_389_; lean_object* v___x_390_; uint8_t v___x_391_; 
v___x_389_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__41));
v___x_390_ = lean_unsigned_to_nat(10u);
v___x_391_ = lp_lean_x2dsat_x2dcore_SatCore_dpll(v___x_390_, v___x_389_);
return v___x_391_;
}
}
static uint8_t _init_lp_lean_x2dsat_x2dcore_main___closed__45(void){
_start:
{
lean_object* v___x_396_; lean_object* v___x_397_; uint8_t v___x_398_; 
v___x_396_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__44));
v___x_397_ = lean_unsigned_to_nat(10u);
v___x_398_ = lp_lean_x2dsat_x2dcore_SatCore_dpll(v___x_397_, v___x_396_);
return v___x_398_;
}
}
static lean_object* _init_lp_lean_x2dsat_x2dcore_main___closed__46(void){
_start:
{
lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; 
v___x_399_ = lean_unsigned_to_nat(0u);
v___x_400_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__20));
v___x_401_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__38));
v___x_402_ = lp_lean_x2dsat_x2dcore_SatCore_resolve(v___x_401_, v___x_400_, v___x_399_);
return v___x_402_;
}
}
static lean_object* _init_lp_lean_x2dsat_x2dcore_main___closed__48(void){
_start:
{
lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; 
v___x_404_ = lean_unsigned_to_nat(1u);
v___x_405_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__11));
v___x_406_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__19));
v___x_407_ = lp_lean_x2dsat_x2dcore_SatCore_resolve(v___x_406_, v___x_405_, v___x_404_);
return v___x_407_;
}
}
static uint8_t _init_lp_lean_x2dsat_x2dcore_main___closed__53(void){
_start:
{
lean_object* v___x_416_; lean_object* v___x_417_; uint8_t v___x_418_; 
v___x_416_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__51));
v___x_417_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__25));
v___x_418_ = lp_lean_x2dsat_x2dcore_SatCore_derivesEmpty(v___x_417_, v___x_416_);
return v___x_418_;
}
}
static uint8_t _init_lp_lean_x2dsat_x2dcore_main___closed__58(void){
_start:
{
lean_object* v___x_430_; lean_object* v___x_431_; uint8_t v___x_432_; 
v___x_430_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__56));
v___x_431_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__41));
v___x_432_ = lp_lean_x2dsat_x2dcore_SatCore_derivesEmpty(v___x_431_, v___x_430_);
return v___x_432_;
}
}
static uint8_t _init_lp_lean_x2dsat_x2dcore_main___closed__62(void){
_start:
{
lean_object* v___x_440_; lean_object* v___x_441_; uint8_t v___x_442_; 
v___x_440_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__60));
v___x_441_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__25));
v___x_442_ = lp_lean_x2dsat_x2dcore_SatCore_derivesEmpty(v___x_441_, v___x_440_);
return v___x_442_;
}
}
LEAN_EXPORT lean_object* _lean_main(){
_start:
{
lean_object* v___x_445_; lean_object* v___x_446_; 
v___x_445_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__0));
v___x_446_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_445_);
if (lean_obj_tag(v___x_446_) == 0)
{
lean_object* v___x_447_; uint8_t v___x_448_; uint8_t v___x_449_; lean_object* v___x_450_; 
lean_dec_ref_known(v___x_446_, 1);
v___x_447_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__1));
v___x_448_ = lean_uint8_once(&lp_lean_x2dsat_x2dcore_main___closed__3, &lp_lean_x2dsat_x2dcore_main___closed__3_once, _init_lp_lean_x2dsat_x2dcore_main___closed__3);
v___x_449_ = 1;
v___x_450_ = lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__1(v___x_447_, v___x_448_, v___x_449_);
if (lean_obj_tag(v___x_450_) == 0)
{
lean_object* v___x_451_; uint8_t v___x_452_; uint8_t v___x_453_; lean_object* v___x_454_; 
lean_dec_ref_known(v___x_450_, 1);
v___x_451_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__4));
v___x_452_ = lean_uint8_once(&lp_lean_x2dsat_x2dcore_main___closed__6, &lp_lean_x2dsat_x2dcore_main___closed__6_once, _init_lp_lean_x2dsat_x2dcore_main___closed__6);
v___x_453_ = 0;
v___x_454_ = lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__1(v___x_451_, v___x_452_, v___x_453_);
if (lean_obj_tag(v___x_454_) == 0)
{
lean_object* v___x_455_; lean_object* v___x_456_; uint8_t v___x_457_; lean_object* v___x_458_; 
lean_dec_ref_known(v___x_454_, 1);
v___x_455_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__7));
v___x_456_ = lean_box(0);
v___x_457_ = lean_uint8_once(&lp_lean_x2dsat_x2dcore_main___closed__8, &lp_lean_x2dsat_x2dcore_main___closed__8_once, _init_lp_lean_x2dsat_x2dcore_main___closed__8);
v___x_458_ = lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__1(v___x_455_, v___x_457_, v___x_453_);
if (lean_obj_tag(v___x_458_) == 0)
{
lean_object* v___x_459_; uint8_t v___x_460_; lean_object* v___x_461_; 
lean_dec_ref_known(v___x_458_, 1);
v___x_459_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__9));
v___x_460_ = lean_uint8_once(&lp_lean_x2dsat_x2dcore_main___closed__13, &lp_lean_x2dsat_x2dcore_main___closed__13_once, _init_lp_lean_x2dsat_x2dcore_main___closed__13);
v___x_461_ = lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__1(v___x_459_, v___x_460_, v___x_449_);
if (lean_obj_tag(v___x_461_) == 0)
{
lean_object* v___x_462_; uint8_t v___x_463_; lean_object* v___x_464_; 
lean_dec_ref_known(v___x_461_, 1);
v___x_462_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__14));
v___x_463_ = lean_uint8_once(&lp_lean_x2dsat_x2dcore_main___closed__16, &lp_lean_x2dsat_x2dcore_main___closed__16_once, _init_lp_lean_x2dsat_x2dcore_main___closed__16);
v___x_464_ = lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__1(v___x_462_, v___x_463_, v___x_453_);
if (lean_obj_tag(v___x_464_) == 0)
{
lean_object* v___x_465_; lean_object* v___x_466_; uint8_t v___x_467_; lean_object* v___x_468_; 
lean_dec_ref_known(v___x_464_, 1);
v___x_465_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__17));
v___x_466_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__19));
v___x_467_ = lean_uint8_once(&lp_lean_x2dsat_x2dcore_main___closed__23, &lp_lean_x2dsat_x2dcore_main___closed__23_once, _init_lp_lean_x2dsat_x2dcore_main___closed__23);
v___x_468_ = lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__1(v___x_465_, v___x_467_, v___x_449_);
if (lean_obj_tag(v___x_468_) == 0)
{
lean_object* v___x_469_; uint8_t v___x_470_; lean_object* v___x_471_; 
lean_dec_ref_known(v___x_468_, 1);
v___x_469_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__24));
v___x_470_ = lean_uint8_once(&lp_lean_x2dsat_x2dcore_main___closed__26, &lp_lean_x2dsat_x2dcore_main___closed__26_once, _init_lp_lean_x2dsat_x2dcore_main___closed__26);
v___x_471_ = lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__1(v___x_469_, v___x_470_, v___x_453_);
if (lean_obj_tag(v___x_471_) == 0)
{
lean_object* v___x_472_; uint8_t v___x_473_; lean_object* v___x_474_; 
lean_dec_ref_known(v___x_471_, 1);
v___x_472_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__27));
v___x_473_ = lean_uint8_once(&lp_lean_x2dsat_x2dcore_main___closed__28, &lp_lean_x2dsat_x2dcore_main___closed__28_once, _init_lp_lean_x2dsat_x2dcore_main___closed__28);
v___x_474_ = lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__1(v___x_472_, v___x_473_, v___x_449_);
if (lean_obj_tag(v___x_474_) == 0)
{
lean_object* v___x_475_; uint8_t v___x_476_; lean_object* v___x_477_; 
lean_dec_ref_known(v___x_474_, 1);
v___x_475_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__29));
v___x_476_ = lean_uint8_once(&lp_lean_x2dsat_x2dcore_main___closed__31, &lp_lean_x2dsat_x2dcore_main___closed__31_once, _init_lp_lean_x2dsat_x2dcore_main___closed__31);
v___x_477_ = lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__1(v___x_475_, v___x_476_, v___x_453_);
if (lean_obj_tag(v___x_477_) == 0)
{
lean_object* v___x_478_; uint8_t v___x_479_; lean_object* v___x_480_; 
lean_dec_ref_known(v___x_477_, 1);
v___x_478_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__32));
v___x_479_ = lean_uint8_once(&lp_lean_x2dsat_x2dcore_main___closed__34, &lp_lean_x2dsat_x2dcore_main___closed__34_once, _init_lp_lean_x2dsat_x2dcore_main___closed__34);
v___x_480_ = lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__1(v___x_478_, v___x_479_, v___x_449_);
if (lean_obj_tag(v___x_480_) == 0)
{
lean_object* v___x_481_; uint8_t v___x_482_; lean_object* v___x_483_; 
lean_dec_ref_known(v___x_480_, 1);
v___x_481_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__35));
v___x_482_ = lean_uint8_once(&lp_lean_x2dsat_x2dcore_main___closed__36, &lp_lean_x2dsat_x2dcore_main___closed__36_once, _init_lp_lean_x2dsat_x2dcore_main___closed__36);
v___x_483_ = lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__1(v___x_481_, v___x_482_, v___x_453_);
if (lean_obj_tag(v___x_483_) == 0)
{
lean_object* v___x_484_; uint8_t v___x_485_; lean_object* v___x_486_; 
lean_dec_ref_known(v___x_483_, 1);
v___x_484_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__37));
v___x_485_ = lean_uint8_once(&lp_lean_x2dsat_x2dcore_main___closed__42, &lp_lean_x2dsat_x2dcore_main___closed__42_once, _init_lp_lean_x2dsat_x2dcore_main___closed__42);
v___x_486_ = lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__1(v___x_484_, v___x_485_, v___x_453_);
if (lean_obj_tag(v___x_486_) == 0)
{
lean_object* v___x_487_; uint8_t v___x_488_; lean_object* v___x_489_; 
lean_dec_ref_known(v___x_486_, 1);
v___x_487_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__43));
v___x_488_ = lean_uint8_once(&lp_lean_x2dsat_x2dcore_main___closed__45, &lp_lean_x2dsat_x2dcore_main___closed__45_once, _init_lp_lean_x2dsat_x2dcore_main___closed__45);
v___x_489_ = lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__1(v___x_487_, v___x_488_, v___x_449_);
if (lean_obj_tag(v___x_489_) == 0)
{
lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; 
lean_dec_ref_known(v___x_489_, 1);
v___x_490_ = lean_obj_once(&lp_lean_x2dsat_x2dcore_main___closed__46, &lp_lean_x2dsat_x2dcore_main___closed__46_once, _init_lp_lean_x2dsat_x2dcore_main___closed__46);
v___x_491_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__47));
v___x_492_ = lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__7(v___x_491_, v___x_490_, v___x_466_);
if (lean_obj_tag(v___x_492_) == 0)
{
lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; 
lean_dec_ref_known(v___x_492_, 1);
v___x_493_ = lean_obj_once(&lp_lean_x2dsat_x2dcore_main___closed__48, &lp_lean_x2dsat_x2dcore_main___closed__48_once, _init_lp_lean_x2dsat_x2dcore_main___closed__48);
v___x_494_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__49));
v___x_495_ = lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__7(v___x_494_, v___x_493_, v___x_456_);
if (lean_obj_tag(v___x_495_) == 0)
{
lean_object* v___x_496_; uint8_t v___x_497_; lean_object* v___x_498_; 
lean_dec_ref_known(v___x_495_, 1);
v___x_496_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__52));
v___x_497_ = lean_uint8_once(&lp_lean_x2dsat_x2dcore_main___closed__53, &lp_lean_x2dsat_x2dcore_main___closed__53_once, _init_lp_lean_x2dsat_x2dcore_main___closed__53);
v___x_498_ = lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__1(v___x_496_, v___x_497_, v___x_449_);
if (lean_obj_tag(v___x_498_) == 0)
{
lean_object* v___x_499_; uint8_t v___x_500_; lean_object* v___x_501_; 
lean_dec_ref_known(v___x_498_, 1);
v___x_499_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__57));
v___x_500_ = lean_uint8_once(&lp_lean_x2dsat_x2dcore_main___closed__58, &lp_lean_x2dsat_x2dcore_main___closed__58_once, _init_lp_lean_x2dsat_x2dcore_main___closed__58);
v___x_501_ = lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__1(v___x_499_, v___x_500_, v___x_449_);
if (lean_obj_tag(v___x_501_) == 0)
{
lean_object* v___x_502_; uint8_t v___x_503_; lean_object* v___x_504_; 
lean_dec_ref_known(v___x_501_, 1);
v___x_502_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__61));
v___x_503_ = lean_uint8_once(&lp_lean_x2dsat_x2dcore_main___closed__62, &lp_lean_x2dsat_x2dcore_main___closed__62_once, _init_lp_lean_x2dsat_x2dcore_main___closed__62);
v___x_504_ = lp_lean_x2dsat_x2dcore_checkEq___at___00main_spec__1(v___x_502_, v___x_503_, v___x_453_);
if (lean_obj_tag(v___x_504_) == 0)
{
lean_object* v___x_505_; lean_object* v___x_506_; 
lean_dec_ref_known(v___x_504_, 1);
v___x_505_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_main___closed__63));
v___x_506_ = lp_lean_x2dsat_x2dcore_IO_println___at___00main_spec__0(v___x_505_);
return v___x_506_;
}
else
{
return v___x_504_;
}
}
else
{
return v___x_501_;
}
}
else
{
return v___x_498_;
}
}
else
{
return v___x_495_;
}
}
else
{
return v___x_492_;
}
}
else
{
return v___x_489_;
}
}
else
{
return v___x_486_;
}
}
else
{
return v___x_483_;
}
}
else
{
return v___x_480_;
}
}
else
{
return v___x_477_;
}
}
else
{
return v___x_474_;
}
}
else
{
return v___x_471_;
}
}
else
{
return v___x_468_;
}
}
else
{
return v___x_464_;
}
}
else
{
return v___x_461_;
}
}
else
{
return v___x_458_;
}
}
else
{
return v___x_454_;
}
}
else
{
return v___x_450_;
}
}
else
{
return v___x_446_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_main___boxed(lean_object* v_a_507_){
_start:
{
lean_object* v_res_508_; 
v_res_508_ = _lean_main();
return v_res_508_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9(lean_object* v_a_509_, lean_object* v_n_510_){
_start:
{
lean_object* v___x_511_; 
v___x_511_ = lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___redArg(v_a_509_);
return v___x_511_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9___boxed(lean_object* v_a_512_, lean_object* v_n_513_){
_start:
{
lean_object* v_res_514_; 
v_res_514_ = lp_lean_x2dsat_x2dcore_List_repr___at___00checkEq___at___00main_spec__7_spec__9(v_a_512_, v_n_513_);
lean_dec(v_n_513_);
return v_res_514_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_lean_x2dsat_x2dcore_SatCore_Defs(uint8_t builtin);
lean_object* initialize_lean_x2dsat_x2dcore_SatCore_Proofs(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_lean_x2dsat_x2dcore_TestMain(uint8_t builtin) {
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
  res = initialize_lean_x2dsat_x2dcore_TestMain(1 /* builtin */);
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
