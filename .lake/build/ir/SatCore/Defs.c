// Lean compiler output
// Module: SatCore.Defs
// Imports: public import Init public meta import Init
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
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_List_get___redArg(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_List_head_x3f___redArg(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_List_drop___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_Lit_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_Lit_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_Lit_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_Lit_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_Lit_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_Lit_pos_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_Lit_pos_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_Lit_neg_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_Lit_neg_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "SatCore.Lit.pos"};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__0 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__0_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__0_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__1 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__1_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__2 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__2_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__3;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__4;
static const lean_string_object lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "SatCore.Lit.neg"};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__5 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__5_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__5_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__6 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__6_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__7 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__7_value;
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_lean_x2dsat_x2dcore_SatCore_instReprLit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprLit___closed__0 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprLit___closed__0_value;
LEAN_EXPORT const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprLit = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprLit___closed__0_value;
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_SatCore_instDecidableEqLit_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_instDecidableEqLit_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_SatCore_instDecidableEqLit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_instDecidableEqLit___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_SatCore_evalLit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_evalLit___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_SatCore_evalClause(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_evalClause___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_all___at___00SatCore_evalFormula_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_all___at___00SatCore_evalFormula_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_SatCore_evalFormula(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_evalFormula___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_varOfLit(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_varOfLit___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_SatCore_polarityOfLit(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_polarityOfLit___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_filterTR_loop___at___00SatCore_assignVar_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_filterTR_loop___at___00SatCore_assignVar_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_assignVar_spec__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_assignVar_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_filterMapTR_go___at___00SatCore_assignVar_spec__2(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_filterMapTR_go___at___00SatCore_assignVar_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object lp_lean_x2dsat_x2dcore_SatCore_assignVar___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_assignVar___closed__0 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_assignVar___closed__0_value;
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_assignVar(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_assignVar___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_findSome_x3f___at___00SatCore_firstVar_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_findSome_x3f___at___00SatCore_firstVar_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_firstVar(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_firstVar___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_dpll_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_dpll_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_SatCore_dpll(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_dpll___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_foldl___at___00SatCore_maxVar_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_foldl___at___00SatCore_maxVar_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_foldl___at___00SatCore_maxVar_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_foldl___at___00SatCore_maxVar_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_maxVar(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_maxVar___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_SatCore_dpllCheck(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_dpllCheck___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_resolve(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_resolve___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__0 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__0_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "i"};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__1 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__1_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__1_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__2 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__2_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__2_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__3 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__3_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__4 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__4_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__4_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__5 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__5_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__3_value),((lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__5_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__6 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__6_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__7;
static const lean_string_object lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__8 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__8_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__8_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__9 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__9_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "j"};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__10 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__10_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__10_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__11 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__11_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "v"};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__12 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__12_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__12_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__13 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__13_value;
static const lean_string_object lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__14 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__14_value;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__15;
static lean_once_cell_t lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__16;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__0_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__17 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__17_value;
static const lean_ctor_object lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__14_value)}};
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__18 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__18_value;
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_lean_x2dsat_x2dcore_SatCore_instReprResStep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep___closed__0 = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep___closed__0_value;
LEAN_EXPORT const lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep = (const lean_object*)&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep___closed__0_value;
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_checkStep_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_checkStep_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_checkStep_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_checkStep_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_checkStep(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_foldlM___at___00SatCore_runCert_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_runCert(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_SatCore_derivesEmpty(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_derivesEmpty___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_Lit_ctorIdx(lean_object* v_x_1_){
_start:
{
if (lean_obj_tag(v_x_1_) == 0)
{
lean_object* v___x_2_; 
v___x_2_ = lean_unsigned_to_nat(0u);
return v___x_2_;
}
else
{
lean_object* v___x_3_; 
v___x_3_ = lean_unsigned_to_nat(1u);
return v___x_3_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_Lit_ctorIdx___boxed(lean_object* v_x_4_){
_start:
{
lean_object* v_res_5_; 
v_res_5_ = lp_lean_x2dsat_x2dcore_SatCore_Lit_ctorIdx(v_x_4_);
lean_dec_ref(v_x_4_);
return v_res_5_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_Lit_ctorElim___redArg(lean_object* v_t_6_, lean_object* v_k_7_){
_start:
{
lean_object* v_v_8_; lean_object* v___x_9_; 
v_v_8_ = lean_ctor_get(v_t_6_, 0);
lean_inc(v_v_8_);
lean_dec_ref(v_t_6_);
v___x_9_ = lean_apply_1(v_k_7_, v_v_8_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_Lit_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, lean_object* v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_object* v___x_15_; 
v___x_15_ = lp_lean_x2dsat_x2dcore_SatCore_Lit_ctorElim___redArg(v_t_12_, v_k_14_);
return v___x_15_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_Lit_ctorElim___boxed(lean_object* v_motive_16_, lean_object* v_ctorIdx_17_, lean_object* v_t_18_, lean_object* v_h_19_, lean_object* v_k_20_){
_start:
{
lean_object* v_res_21_; 
v_res_21_ = lp_lean_x2dsat_x2dcore_SatCore_Lit_ctorElim(v_motive_16_, v_ctorIdx_17_, v_t_18_, v_h_19_, v_k_20_);
lean_dec(v_ctorIdx_17_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_Lit_pos_elim___redArg(lean_object* v_t_22_, lean_object* v_pos_23_){
_start:
{
lean_object* v___x_24_; 
v___x_24_ = lp_lean_x2dsat_x2dcore_SatCore_Lit_ctorElim___redArg(v_t_22_, v_pos_23_);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_Lit_pos_elim(lean_object* v_motive_25_, lean_object* v_t_26_, lean_object* v_h_27_, lean_object* v_pos_28_){
_start:
{
lean_object* v___x_29_; 
v___x_29_ = lp_lean_x2dsat_x2dcore_SatCore_Lit_ctorElim___redArg(v_t_26_, v_pos_28_);
return v___x_29_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_Lit_neg_elim___redArg(lean_object* v_t_30_, lean_object* v_neg_31_){
_start:
{
lean_object* v___x_32_; 
v___x_32_ = lp_lean_x2dsat_x2dcore_SatCore_Lit_ctorElim___redArg(v_t_30_, v_neg_31_);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_Lit_neg_elim(lean_object* v_motive_33_, lean_object* v_t_34_, lean_object* v_h_35_, lean_object* v_neg_36_){
_start:
{
lean_object* v___x_37_; 
v___x_37_ = lp_lean_x2dsat_x2dcore_SatCore_Lit_ctorElim___redArg(v_t_34_, v_neg_36_);
return v___x_37_;
}
}
static lean_object* _init_lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__3(void){
_start:
{
lean_object* v___x_44_; lean_object* v___x_45_; 
v___x_44_ = lean_unsigned_to_nat(2u);
v___x_45_ = lean_nat_to_int(v___x_44_);
return v___x_45_;
}
}
static lean_object* _init_lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__4(void){
_start:
{
lean_object* v___x_46_; lean_object* v___x_47_; 
v___x_46_ = lean_unsigned_to_nat(1u);
v___x_47_ = lean_nat_to_int(v___x_46_);
return v___x_47_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr(lean_object* v_x_54_, lean_object* v_prec_55_){
_start:
{
if (lean_obj_tag(v_x_54_) == 0)
{
lean_object* v_v_56_; lean_object* v___x_58_; uint8_t v_isShared_59_; uint8_t v_isSharedCheck_76_; 
v_v_56_ = lean_ctor_get(v_x_54_, 0);
v_isSharedCheck_76_ = !lean_is_exclusive(v_x_54_);
if (v_isSharedCheck_76_ == 0)
{
v___x_58_ = v_x_54_;
v_isShared_59_ = v_isSharedCheck_76_;
goto v_resetjp_57_;
}
else
{
lean_inc(v_v_56_);
lean_dec(v_x_54_);
v___x_58_ = lean_box(0);
v_isShared_59_ = v_isSharedCheck_76_;
goto v_resetjp_57_;
}
v_resetjp_57_:
{
lean_object* v___y_61_; lean_object* v___x_72_; uint8_t v___x_73_; 
v___x_72_ = lean_unsigned_to_nat(1024u);
v___x_73_ = lean_nat_dec_le(v___x_72_, v_prec_55_);
if (v___x_73_ == 0)
{
lean_object* v___x_74_; 
v___x_74_ = lean_obj_once(&lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__3, &lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__3_once, _init_lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__3);
v___y_61_ = v___x_74_;
goto v___jp_60_;
}
else
{
lean_object* v___x_75_; 
v___x_75_ = lean_obj_once(&lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__4, &lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__4_once, _init_lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__4);
v___y_61_ = v___x_75_;
goto v___jp_60_;
}
v___jp_60_:
{
lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_65_; 
v___x_62_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__2));
v___x_63_ = l_Nat_reprFast(v_v_56_);
if (v_isShared_59_ == 0)
{
lean_ctor_set_tag(v___x_58_, 3);
lean_ctor_set(v___x_58_, 0, v___x_63_);
v___x_65_ = v___x_58_;
goto v_reusejp_64_;
}
else
{
lean_object* v_reuseFailAlloc_71_; 
v_reuseFailAlloc_71_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_71_, 0, v___x_63_);
v___x_65_ = v_reuseFailAlloc_71_;
goto v_reusejp_64_;
}
v_reusejp_64_:
{
lean_object* v___x_66_; lean_object* v___x_67_; uint8_t v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; 
v___x_66_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_66_, 0, v___x_62_);
lean_ctor_set(v___x_66_, 1, v___x_65_);
lean_inc(v___y_61_);
v___x_67_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_67_, 0, v___y_61_);
lean_ctor_set(v___x_67_, 1, v___x_66_);
v___x_68_ = 0;
v___x_69_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_69_, 0, v___x_67_);
lean_ctor_set_uint8(v___x_69_, sizeof(void*)*1, v___x_68_);
v___x_70_ = l_Repr_addAppParen(v___x_69_, v_prec_55_);
return v___x_70_;
}
}
}
}
else
{
lean_object* v_v_77_; lean_object* v___x_79_; uint8_t v_isShared_80_; uint8_t v_isSharedCheck_97_; 
v_v_77_ = lean_ctor_get(v_x_54_, 0);
v_isSharedCheck_97_ = !lean_is_exclusive(v_x_54_);
if (v_isSharedCheck_97_ == 0)
{
v___x_79_ = v_x_54_;
v_isShared_80_ = v_isSharedCheck_97_;
goto v_resetjp_78_;
}
else
{
lean_inc(v_v_77_);
lean_dec(v_x_54_);
v___x_79_ = lean_box(0);
v_isShared_80_ = v_isSharedCheck_97_;
goto v_resetjp_78_;
}
v_resetjp_78_:
{
lean_object* v___y_82_; lean_object* v___x_93_; uint8_t v___x_94_; 
v___x_93_ = lean_unsigned_to_nat(1024u);
v___x_94_ = lean_nat_dec_le(v___x_93_, v_prec_55_);
if (v___x_94_ == 0)
{
lean_object* v___x_95_; 
v___x_95_ = lean_obj_once(&lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__3, &lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__3_once, _init_lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__3);
v___y_82_ = v___x_95_;
goto v___jp_81_;
}
else
{
lean_object* v___x_96_; 
v___x_96_ = lean_obj_once(&lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__4, &lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__4_once, _init_lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__4);
v___y_82_ = v___x_96_;
goto v___jp_81_;
}
v___jp_81_:
{
lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_86_; 
v___x_83_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___closed__7));
v___x_84_ = l_Nat_reprFast(v_v_77_);
if (v_isShared_80_ == 0)
{
lean_ctor_set_tag(v___x_79_, 3);
lean_ctor_set(v___x_79_, 0, v___x_84_);
v___x_86_ = v___x_79_;
goto v_reusejp_85_;
}
else
{
lean_object* v_reuseFailAlloc_92_; 
v_reuseFailAlloc_92_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_92_, 0, v___x_84_);
v___x_86_ = v_reuseFailAlloc_92_;
goto v_reusejp_85_;
}
v_reusejp_85_:
{
lean_object* v___x_87_; lean_object* v___x_88_; uint8_t v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; 
v___x_87_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_87_, 0, v___x_83_);
lean_ctor_set(v___x_87_, 1, v___x_86_);
lean_inc(v___y_82_);
v___x_88_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_88_, 0, v___y_82_);
lean_ctor_set(v___x_88_, 1, v___x_87_);
v___x_89_ = 0;
v___x_90_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_90_, 0, v___x_88_);
lean_ctor_set_uint8(v___x_90_, sizeof(void*)*1, v___x_89_);
v___x_91_ = l_Repr_addAppParen(v___x_90_, v_prec_55_);
return v___x_91_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr___boxed(lean_object* v_x_98_, lean_object* v_prec_99_){
_start:
{
lean_object* v_res_100_; 
v_res_100_ = lp_lean_x2dsat_x2dcore_SatCore_instReprLit_repr(v_x_98_, v_prec_99_);
lean_dec(v_prec_99_);
return v_res_100_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_SatCore_instDecidableEqLit_decEq(lean_object* v_x_103_, lean_object* v_x_104_){
_start:
{
if (lean_obj_tag(v_x_103_) == 0)
{
if (lean_obj_tag(v_x_104_) == 0)
{
lean_object* v_v_105_; lean_object* v_v_106_; uint8_t v___x_107_; 
v_v_105_ = lean_ctor_get(v_x_103_, 0);
v_v_106_ = lean_ctor_get(v_x_104_, 0);
v___x_107_ = lean_nat_dec_eq(v_v_105_, v_v_106_);
return v___x_107_;
}
else
{
uint8_t v___x_108_; 
v___x_108_ = 0;
return v___x_108_;
}
}
else
{
if (lean_obj_tag(v_x_104_) == 0)
{
uint8_t v___x_109_; 
v___x_109_ = 0;
return v___x_109_;
}
else
{
lean_object* v_v_110_; lean_object* v_v_111_; uint8_t v___x_112_; 
v_v_110_ = lean_ctor_get(v_x_103_, 0);
v_v_111_ = lean_ctor_get(v_x_104_, 0);
v___x_112_ = lean_nat_dec_eq(v_v_110_, v_v_111_);
return v___x_112_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_instDecidableEqLit_decEq___boxed(lean_object* v_x_113_, lean_object* v_x_114_){
_start:
{
uint8_t v_res_115_; lean_object* v_r_116_; 
v_res_115_ = lp_lean_x2dsat_x2dcore_SatCore_instDecidableEqLit_decEq(v_x_113_, v_x_114_);
lean_dec_ref(v_x_114_);
lean_dec_ref(v_x_113_);
v_r_116_ = lean_box(v_res_115_);
return v_r_116_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_SatCore_instDecidableEqLit(lean_object* v_x_117_, lean_object* v_x_118_){
_start:
{
uint8_t v___x_119_; 
v___x_119_ = lp_lean_x2dsat_x2dcore_SatCore_instDecidableEqLit_decEq(v_x_117_, v_x_118_);
return v___x_119_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_instDecidableEqLit___boxed(lean_object* v_x_120_, lean_object* v_x_121_){
_start:
{
uint8_t v_res_122_; lean_object* v_r_123_; 
v_res_122_ = lp_lean_x2dsat_x2dcore_SatCore_instDecidableEqLit(v_x_120_, v_x_121_);
lean_dec_ref(v_x_121_);
lean_dec_ref(v_x_120_);
v_r_123_ = lean_box(v_res_122_);
return v_r_123_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_SatCore_evalLit(lean_object* v_a_124_, lean_object* v_x_125_){
_start:
{
if (lean_obj_tag(v_x_125_) == 0)
{
lean_object* v_v_126_; lean_object* v___x_127_; uint8_t v___x_128_; 
v_v_126_ = lean_ctor_get(v_x_125_, 0);
lean_inc(v_v_126_);
lean_dec_ref_known(v_x_125_, 1);
v___x_127_ = lean_apply_1(v_a_124_, v_v_126_);
v___x_128_ = lean_unbox(v___x_127_);
return v___x_128_;
}
else
{
lean_object* v_v_129_; lean_object* v___x_130_; uint8_t v___x_131_; 
v_v_129_ = lean_ctor_get(v_x_125_, 0);
lean_inc(v_v_129_);
lean_dec_ref_known(v_x_125_, 1);
v___x_130_ = lean_apply_1(v_a_124_, v_v_129_);
v___x_131_ = lean_unbox(v___x_130_);
if (v___x_131_ == 0)
{
uint8_t v___x_132_; 
v___x_132_ = 1;
return v___x_132_;
}
else
{
uint8_t v___x_133_; 
v___x_133_ = 0;
return v___x_133_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_evalLit___boxed(lean_object* v_a_134_, lean_object* v_x_135_){
_start:
{
uint8_t v_res_136_; lean_object* v_r_137_; 
v_res_136_ = lp_lean_x2dsat_x2dcore_SatCore_evalLit(v_a_134_, v_x_135_);
v_r_137_ = lean_box(v_res_136_);
return v_r_137_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0(lean_object* v_a_138_, lean_object* v_x_139_){
_start:
{
if (lean_obj_tag(v_x_139_) == 0)
{
uint8_t v___x_140_; 
lean_dec_ref(v_a_138_);
v___x_140_ = 0;
return v___x_140_;
}
else
{
lean_object* v_head_141_; lean_object* v_tail_142_; uint8_t v___x_143_; 
v_head_141_ = lean_ctor_get(v_x_139_, 0);
lean_inc(v_head_141_);
v_tail_142_ = lean_ctor_get(v_x_139_, 1);
lean_inc(v_tail_142_);
lean_dec_ref_known(v_x_139_, 2);
lean_inc_ref(v_a_138_);
v___x_143_ = lp_lean_x2dsat_x2dcore_SatCore_evalLit(v_a_138_, v_head_141_);
if (v___x_143_ == 0)
{
v_x_139_ = v_tail_142_;
goto _start;
}
else
{
lean_dec(v_tail_142_);
lean_dec_ref(v_a_138_);
return v___x_143_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0___boxed(lean_object* v_a_145_, lean_object* v_x_146_){
_start:
{
uint8_t v_res_147_; lean_object* v_r_148_; 
v_res_147_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0(v_a_145_, v_x_146_);
v_r_148_ = lean_box(v_res_147_);
return v_r_148_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_SatCore_evalClause(lean_object* v_a_149_, lean_object* v_c_150_){
_start:
{
uint8_t v___x_151_; 
v___x_151_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0(v_a_149_, v_c_150_);
return v___x_151_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_evalClause___boxed(lean_object* v_a_152_, lean_object* v_c_153_){
_start:
{
uint8_t v_res_154_; lean_object* v_r_155_; 
v_res_154_ = lp_lean_x2dsat_x2dcore_SatCore_evalClause(v_a_152_, v_c_153_);
v_r_155_ = lean_box(v_res_154_);
return v_r_155_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_all___at___00SatCore_evalFormula_spec__0(lean_object* v_a_156_, lean_object* v_x_157_){
_start:
{
if (lean_obj_tag(v_x_157_) == 0)
{
uint8_t v___x_158_; 
lean_dec_ref(v_a_156_);
v___x_158_ = 1;
return v___x_158_;
}
else
{
lean_object* v_head_159_; lean_object* v_tail_160_; uint8_t v___x_161_; 
v_head_159_ = lean_ctor_get(v_x_157_, 0);
lean_inc(v_head_159_);
v_tail_160_ = lean_ctor_get(v_x_157_, 1);
lean_inc(v_tail_160_);
lean_dec_ref_known(v_x_157_, 2);
lean_inc_ref(v_a_156_);
v___x_161_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_evalClause_spec__0(v_a_156_, v_head_159_);
if (v___x_161_ == 0)
{
lean_dec(v_tail_160_);
lean_dec_ref(v_a_156_);
return v___x_161_;
}
else
{
v_x_157_ = v_tail_160_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_all___at___00SatCore_evalFormula_spec__0___boxed(lean_object* v_a_163_, lean_object* v_x_164_){
_start:
{
uint8_t v_res_165_; lean_object* v_r_166_; 
v_res_165_ = lp_lean_x2dsat_x2dcore_List_all___at___00SatCore_evalFormula_spec__0(v_a_163_, v_x_164_);
v_r_166_ = lean_box(v_res_165_);
return v_r_166_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_SatCore_evalFormula(lean_object* v_a_167_, lean_object* v_f_168_){
_start:
{
uint8_t v___x_169_; 
v___x_169_ = lp_lean_x2dsat_x2dcore_List_all___at___00SatCore_evalFormula_spec__0(v_a_167_, v_f_168_);
return v___x_169_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_evalFormula___boxed(lean_object* v_a_170_, lean_object* v_f_171_){
_start:
{
uint8_t v_res_172_; lean_object* v_r_173_; 
v_res_172_ = lp_lean_x2dsat_x2dcore_SatCore_evalFormula(v_a_170_, v_f_171_);
v_r_173_ = lean_box(v_res_172_);
return v_r_173_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_varOfLit(lean_object* v_x_174_){
_start:
{
lean_object* v_v_175_; 
v_v_175_ = lean_ctor_get(v_x_174_, 0);
lean_inc(v_v_175_);
return v_v_175_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_varOfLit___boxed(lean_object* v_x_176_){
_start:
{
lean_object* v_res_177_; 
v_res_177_ = lp_lean_x2dsat_x2dcore_SatCore_varOfLit(v_x_176_);
lean_dec_ref(v_x_176_);
return v_res_177_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_SatCore_polarityOfLit(lean_object* v_x_178_){
_start:
{
if (lean_obj_tag(v_x_178_) == 0)
{
uint8_t v___x_179_; 
v___x_179_ = 1;
return v___x_179_;
}
else
{
uint8_t v___x_180_; 
v___x_180_ = 0;
return v___x_180_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_polarityOfLit___boxed(lean_object* v_x_181_){
_start:
{
uint8_t v_res_182_; lean_object* v_r_183_; 
v_res_182_ = lp_lean_x2dsat_x2dcore_SatCore_polarityOfLit(v_x_181_);
lean_dec_ref(v_x_181_);
v_r_183_ = lean_box(v_res_182_);
return v_r_183_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_filterTR_loop___at___00SatCore_assignVar_spec__1(lean_object* v_v_184_, lean_object* v_a_185_, lean_object* v_a_186_){
_start:
{
if (lean_obj_tag(v_a_185_) == 0)
{
lean_object* v___x_187_; 
v___x_187_ = l_List_reverse___redArg(v_a_186_);
return v___x_187_;
}
else
{
lean_object* v_head_188_; lean_object* v_tail_189_; lean_object* v___x_191_; uint8_t v_isShared_192_; uint8_t v_isSharedCheck_202_; 
v_head_188_ = lean_ctor_get(v_a_185_, 0);
v_tail_189_ = lean_ctor_get(v_a_185_, 1);
v_isSharedCheck_202_ = !lean_is_exclusive(v_a_185_);
if (v_isSharedCheck_202_ == 0)
{
v___x_191_ = v_a_185_;
v_isShared_192_ = v_isSharedCheck_202_;
goto v_resetjp_190_;
}
else
{
lean_inc(v_tail_189_);
lean_inc(v_head_188_);
lean_dec(v_a_185_);
v___x_191_ = lean_box(0);
v_isShared_192_ = v_isSharedCheck_202_;
goto v_resetjp_190_;
}
v_resetjp_190_:
{
lean_object* v___y_194_; lean_object* v_v_201_; 
v_v_201_ = lean_ctor_get(v_head_188_, 0);
lean_inc(v_v_201_);
v___y_194_ = v_v_201_;
goto v___jp_193_;
v___jp_193_:
{
uint8_t v___x_195_; 
v___x_195_ = lean_nat_dec_eq(v___y_194_, v_v_184_);
lean_dec(v___y_194_);
if (v___x_195_ == 0)
{
lean_object* v___x_197_; 
if (v_isShared_192_ == 0)
{
lean_ctor_set(v___x_191_, 1, v_a_186_);
v___x_197_ = v___x_191_;
goto v_reusejp_196_;
}
else
{
lean_object* v_reuseFailAlloc_199_; 
v_reuseFailAlloc_199_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_199_, 0, v_head_188_);
lean_ctor_set(v_reuseFailAlloc_199_, 1, v_a_186_);
v___x_197_ = v_reuseFailAlloc_199_;
goto v_reusejp_196_;
}
v_reusejp_196_:
{
v_a_185_ = v_tail_189_;
v_a_186_ = v___x_197_;
goto _start;
}
}
else
{
lean_del_object(v___x_191_);
lean_dec(v_head_188_);
v_a_185_ = v_tail_189_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_filterTR_loop___at___00SatCore_assignVar_spec__1___boxed(lean_object* v_v_203_, lean_object* v_a_204_, lean_object* v_a_205_){
_start:
{
lean_object* v_res_206_; 
v_res_206_ = lp_lean_x2dsat_x2dcore_List_filterTR_loop___at___00SatCore_assignVar_spec__1(v_v_203_, v_a_204_, v_a_205_);
lean_dec(v_v_203_);
return v_res_206_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_assignVar_spec__0(lean_object* v_v_207_, uint8_t v_b_208_, lean_object* v_x_209_){
_start:
{
if (lean_obj_tag(v_x_209_) == 0)
{
uint8_t v___x_210_; 
v___x_210_ = 0;
return v___x_210_;
}
else
{
lean_object* v_head_211_; lean_object* v_tail_212_; uint8_t v___y_214_; lean_object* v___y_217_; lean_object* v_v_220_; 
v_head_211_ = lean_ctor_get(v_x_209_, 0);
v_tail_212_ = lean_ctor_get(v_x_209_, 1);
v_v_220_ = lean_ctor_get(v_head_211_, 0);
v___y_217_ = v_v_220_;
goto v___jp_216_;
v___jp_213_:
{
if (v___y_214_ == 0)
{
v_x_209_ = v_tail_212_;
goto _start;
}
else
{
return v___y_214_;
}
}
v___jp_216_:
{
uint8_t v___x_218_; 
v___x_218_ = lean_nat_dec_eq(v___y_217_, v_v_207_);
if (v___x_218_ == 0)
{
v___y_214_ = v___x_218_;
goto v___jp_213_;
}
else
{
uint8_t v___x_219_; 
v___x_219_ = lp_lean_x2dsat_x2dcore_SatCore_polarityOfLit(v_head_211_);
if (v___x_219_ == 0)
{
if (v_b_208_ == 0)
{
v___y_214_ = v___x_218_;
goto v___jp_213_;
}
else
{
v___y_214_ = v___x_219_;
goto v___jp_213_;
}
}
else
{
v___y_214_ = v_b_208_;
goto v___jp_213_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_assignVar_spec__0___boxed(lean_object* v_v_221_, lean_object* v_b_222_, lean_object* v_x_223_){
_start:
{
uint8_t v_b_boxed_224_; uint8_t v_res_225_; lean_object* v_r_226_; 
v_b_boxed_224_ = lean_unbox(v_b_222_);
v_res_225_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_assignVar_spec__0(v_v_221_, v_b_boxed_224_, v_x_223_);
lean_dec(v_x_223_);
lean_dec(v_v_221_);
v_r_226_ = lean_box(v_res_225_);
return v_r_226_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_filterMapTR_go___at___00SatCore_assignVar_spec__2(lean_object* v_v_227_, uint8_t v_b_228_, lean_object* v_a_229_, lean_object* v_a_230_){
_start:
{
if (lean_obj_tag(v_a_229_) == 0)
{
lean_object* v___x_231_; 
v___x_231_ = lean_array_to_list(v_a_230_);
return v___x_231_;
}
else
{
lean_object* v_head_232_; lean_object* v_tail_233_; uint8_t v___x_234_; 
v_head_232_ = lean_ctor_get(v_a_229_, 0);
lean_inc(v_head_232_);
v_tail_233_ = lean_ctor_get(v_a_229_, 1);
lean_inc(v_tail_233_);
lean_dec_ref_known(v_a_229_, 2);
v___x_234_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_assignVar_spec__0(v_v_227_, v_b_228_, v_head_232_);
if (v___x_234_ == 0)
{
lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; 
v___x_235_ = lean_box(0);
v___x_236_ = lp_lean_x2dsat_x2dcore_List_filterTR_loop___at___00SatCore_assignVar_spec__1(v_v_227_, v_head_232_, v___x_235_);
v___x_237_ = lean_array_push(v_a_230_, v___x_236_);
v_a_229_ = v_tail_233_;
v_a_230_ = v___x_237_;
goto _start;
}
else
{
lean_dec(v_head_232_);
v_a_229_ = v_tail_233_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_filterMapTR_go___at___00SatCore_assignVar_spec__2___boxed(lean_object* v_v_240_, lean_object* v_b_241_, lean_object* v_a_242_, lean_object* v_a_243_){
_start:
{
uint8_t v_b_boxed_244_; lean_object* v_res_245_; 
v_b_boxed_244_ = lean_unbox(v_b_241_);
v_res_245_ = lp_lean_x2dsat_x2dcore_List_filterMapTR_go___at___00SatCore_assignVar_spec__2(v_v_240_, v_b_boxed_244_, v_a_242_, v_a_243_);
lean_dec(v_v_240_);
return v_res_245_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_assignVar(lean_object* v_v_248_, uint8_t v_b_249_, lean_object* v_f_250_){
_start:
{
lean_object* v___x_251_; lean_object* v___x_252_; 
v___x_251_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_SatCore_assignVar___closed__0));
v___x_252_ = lp_lean_x2dsat_x2dcore_List_filterMapTR_go___at___00SatCore_assignVar_spec__2(v_v_248_, v_b_249_, v_f_250_, v___x_251_);
return v___x_252_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_assignVar___boxed(lean_object* v_v_253_, lean_object* v_b_254_, lean_object* v_f_255_){
_start:
{
uint8_t v_b_boxed_256_; lean_object* v_res_257_; 
v_b_boxed_256_ = lean_unbox(v_b_254_);
v_res_257_ = lp_lean_x2dsat_x2dcore_SatCore_assignVar(v_v_253_, v_b_boxed_256_, v_f_255_);
lean_dec(v_v_253_);
return v_res_257_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_findSome_x3f___at___00SatCore_firstVar_spec__0(lean_object* v_x_258_){
_start:
{
if (lean_obj_tag(v_x_258_) == 0)
{
lean_object* v___x_259_; 
v___x_259_ = lean_box(0);
return v___x_259_;
}
else
{
lean_object* v_head_260_; lean_object* v_tail_261_; lean_object* v___x_262_; 
v_head_260_ = lean_ctor_get(v_x_258_, 0);
v_tail_261_ = lean_ctor_get(v_x_258_, 1);
v___x_262_ = l_List_head_x3f___redArg(v_head_260_);
if (lean_obj_tag(v___x_262_) == 0)
{
v_x_258_ = v_tail_261_;
goto _start;
}
else
{
lean_object* v_val_264_; lean_object* v___x_266_; uint8_t v_isShared_267_; uint8_t v_isSharedCheck_272_; 
v_val_264_ = lean_ctor_get(v___x_262_, 0);
v_isSharedCheck_272_ = !lean_is_exclusive(v___x_262_);
if (v_isSharedCheck_272_ == 0)
{
v___x_266_ = v___x_262_;
v_isShared_267_ = v_isSharedCheck_272_;
goto v_resetjp_265_;
}
else
{
lean_inc(v_val_264_);
lean_dec(v___x_262_);
v___x_266_ = lean_box(0);
v_isShared_267_ = v_isSharedCheck_272_;
goto v_resetjp_265_;
}
v_resetjp_265_:
{
lean_object* v_v_268_; lean_object* v___x_270_; 
v_v_268_ = lean_ctor_get(v_val_264_, 0);
lean_inc(v_v_268_);
lean_dec(v_val_264_);
if (v_isShared_267_ == 0)
{
lean_ctor_set(v___x_266_, 0, v_v_268_);
v___x_270_ = v___x_266_;
goto v_reusejp_269_;
}
else
{
lean_object* v_reuseFailAlloc_271_; 
v_reuseFailAlloc_271_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_271_, 0, v_v_268_);
v___x_270_ = v_reuseFailAlloc_271_;
goto v_reusejp_269_;
}
v_reusejp_269_:
{
return v___x_270_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_findSome_x3f___at___00SatCore_firstVar_spec__0___boxed(lean_object* v_x_273_){
_start:
{
lean_object* v_res_274_; 
v_res_274_ = lp_lean_x2dsat_x2dcore_List_findSome_x3f___at___00SatCore_firstVar_spec__0(v_x_273_);
lean_dec(v_x_273_);
return v_res_274_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_firstVar(lean_object* v_f_275_){
_start:
{
lean_object* v___x_276_; 
v___x_276_ = lp_lean_x2dsat_x2dcore_List_findSome_x3f___at___00SatCore_firstVar_spec__0(v_f_275_);
return v___x_276_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_firstVar___boxed(lean_object* v_f_277_){
_start:
{
lean_object* v_res_278_; 
v_res_278_ = lp_lean_x2dsat_x2dcore_SatCore_firstVar(v_f_277_);
lean_dec(v_f_277_);
return v_res_278_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_dpll_spec__0(lean_object* v_x_279_){
_start:
{
if (lean_obj_tag(v_x_279_) == 0)
{
uint8_t v___x_280_; 
v___x_280_ = 0;
return v___x_280_;
}
else
{
lean_object* v_head_281_; lean_object* v_tail_282_; uint8_t v___x_283_; 
v_head_281_ = lean_ctor_get(v_x_279_, 0);
v_tail_282_ = lean_ctor_get(v_x_279_, 1);
v___x_283_ = l_List_isEmpty___redArg(v_head_281_);
if (v___x_283_ == 0)
{
v_x_279_ = v_tail_282_;
goto _start;
}
else
{
return v___x_283_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_dpll_spec__0___boxed(lean_object* v_x_285_){
_start:
{
uint8_t v_res_286_; lean_object* v_r_287_; 
v_res_286_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_dpll_spec__0(v_x_285_);
lean_dec(v_x_285_);
v_r_287_ = lean_box(v_res_286_);
return v_r_287_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_SatCore_dpll(lean_object* v_x_288_, lean_object* v_x_289_){
_start:
{
lean_object* v_zero_290_; uint8_t v_isZero_291_; 
v_zero_290_ = lean_unsigned_to_nat(0u);
v_isZero_291_ = lean_nat_dec_eq(v_x_288_, v_zero_290_);
if (v_isZero_291_ == 1)
{
uint8_t v___x_292_; 
lean_dec(v_x_289_);
lean_dec(v_x_288_);
v___x_292_ = 0;
return v___x_292_;
}
else
{
if (lean_obj_tag(v_x_289_) == 0)
{
uint8_t v___x_293_; 
lean_dec(v_x_288_);
v___x_293_ = 1;
return v___x_293_;
}
else
{
uint8_t v___x_294_; 
v___x_294_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_dpll_spec__0(v_x_289_);
if (v___x_294_ == 0)
{
uint8_t v___x_295_; lean_object* v___x_296_; 
v___x_295_ = 1;
v___x_296_ = lp_lean_x2dsat_x2dcore_List_findSome_x3f___at___00SatCore_firstVar_spec__0(v_x_289_);
if (lean_obj_tag(v___x_296_) == 0)
{
lean_dec(v_x_289_);
lean_dec(v_x_288_);
return v___x_295_;
}
else
{
lean_object* v_val_297_; lean_object* v_one_298_; lean_object* v_n_299_; lean_object* v___x_300_; uint8_t v___x_301_; 
v_val_297_ = lean_ctor_get(v___x_296_, 0);
lean_inc(v_val_297_);
lean_dec_ref_known(v___x_296_, 1);
v_one_298_ = lean_unsigned_to_nat(1u);
v_n_299_ = lean_nat_sub(v_x_288_, v_one_298_);
lean_dec(v_x_288_);
lean_inc(v_x_289_);
v___x_300_ = lp_lean_x2dsat_x2dcore_SatCore_assignVar(v_val_297_, v___x_295_, v_x_289_);
lean_inc(v_n_299_);
v___x_301_ = lp_lean_x2dsat_x2dcore_SatCore_dpll(v_n_299_, v___x_300_);
if (v___x_301_ == 0)
{
lean_object* v___x_302_; 
v___x_302_ = lp_lean_x2dsat_x2dcore_SatCore_assignVar(v_val_297_, v___x_301_, v_x_289_);
lean_dec(v_val_297_);
v_x_288_ = v_n_299_;
v_x_289_ = v___x_302_;
goto _start;
}
else
{
lean_dec(v_n_299_);
lean_dec(v_val_297_);
lean_dec(v_x_289_);
return v___x_295_;
}
}
}
else
{
lean_dec(v_x_289_);
lean_dec(v_x_288_);
return v_isZero_291_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_dpll___boxed(lean_object* v_x_304_, lean_object* v_x_305_){
_start:
{
uint8_t v_res_306_; lean_object* v_r_307_; 
v_res_306_ = lp_lean_x2dsat_x2dcore_SatCore_dpll(v_x_304_, v_x_305_);
v_r_307_ = lean_box(v_res_306_);
return v_r_307_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_foldl___at___00SatCore_maxVar_spec__0(lean_object* v_x_308_, lean_object* v_x_309_){
_start:
{
if (lean_obj_tag(v_x_309_) == 0)
{
return v_x_308_;
}
else
{
lean_object* v_head_310_; lean_object* v_tail_311_; lean_object* v___y_313_; lean_object* v_v_319_; 
v_head_310_ = lean_ctor_get(v_x_309_, 0);
v_tail_311_ = lean_ctor_get(v_x_309_, 1);
v_v_319_ = lean_ctor_get(v_head_310_, 0);
v___y_313_ = v_v_319_;
goto v___jp_312_;
v___jp_312_:
{
lean_object* v___x_314_; lean_object* v___x_315_; uint8_t v___x_316_; 
v___x_314_ = lean_unsigned_to_nat(1u);
v___x_315_ = lean_nat_add(v___y_313_, v___x_314_);
v___x_316_ = lean_nat_dec_le(v_x_308_, v___x_315_);
if (v___x_316_ == 0)
{
lean_dec(v___x_315_);
v_x_309_ = v_tail_311_;
goto _start;
}
else
{
lean_dec(v_x_308_);
v_x_308_ = v___x_315_;
v_x_309_ = v_tail_311_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_foldl___at___00SatCore_maxVar_spec__0___boxed(lean_object* v_x_320_, lean_object* v_x_321_){
_start:
{
lean_object* v_res_322_; 
v_res_322_ = lp_lean_x2dsat_x2dcore_List_foldl___at___00SatCore_maxVar_spec__0(v_x_320_, v_x_321_);
lean_dec(v_x_321_);
return v_res_322_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_foldl___at___00SatCore_maxVar_spec__1(lean_object* v_x_323_, lean_object* v_x_324_){
_start:
{
if (lean_obj_tag(v_x_324_) == 0)
{
return v_x_323_;
}
else
{
lean_object* v_head_325_; lean_object* v_tail_326_; lean_object* v___x_327_; 
v_head_325_ = lean_ctor_get(v_x_324_, 0);
v_tail_326_ = lean_ctor_get(v_x_324_, 1);
v___x_327_ = lp_lean_x2dsat_x2dcore_List_foldl___at___00SatCore_maxVar_spec__0(v_x_323_, v_head_325_);
v_x_323_ = v___x_327_;
v_x_324_ = v_tail_326_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_foldl___at___00SatCore_maxVar_spec__1___boxed(lean_object* v_x_329_, lean_object* v_x_330_){
_start:
{
lean_object* v_res_331_; 
v_res_331_ = lp_lean_x2dsat_x2dcore_List_foldl___at___00SatCore_maxVar_spec__1(v_x_329_, v_x_330_);
lean_dec(v_x_330_);
return v_res_331_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_maxVar(lean_object* v_f_332_){
_start:
{
lean_object* v___x_333_; lean_object* v___x_334_; 
v___x_333_ = lean_unsigned_to_nat(0u);
v___x_334_ = lp_lean_x2dsat_x2dcore_List_foldl___at___00SatCore_maxVar_spec__1(v___x_333_, v_f_332_);
return v___x_334_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_maxVar___boxed(lean_object* v_f_335_){
_start:
{
lean_object* v_res_336_; 
v_res_336_ = lp_lean_x2dsat_x2dcore_SatCore_maxVar(v_f_335_);
lean_dec(v_f_335_);
return v_res_336_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_SatCore_dpllCheck(lean_object* v_f_337_){
_start:
{
lean_object* v_n_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; uint8_t v___x_343_; 
v_n_338_ = lp_lean_x2dsat_x2dcore_SatCore_maxVar(v_f_337_);
v___x_339_ = lean_nat_mul(v_n_338_, v_n_338_);
v___x_340_ = lean_nat_add(v___x_339_, v_n_338_);
lean_dec(v_n_338_);
lean_dec(v___x_339_);
v___x_341_ = lean_unsigned_to_nat(2u);
v___x_342_ = lean_nat_add(v___x_340_, v___x_341_);
lean_dec(v___x_340_);
v___x_343_ = lp_lean_x2dsat_x2dcore_SatCore_dpll(v___x_342_, v_f_337_);
return v___x_343_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_dpllCheck___boxed(lean_object* v_f_344_){
_start:
{
uint8_t v_res_345_; lean_object* v_r_346_; 
v_res_345_ = lp_lean_x2dsat_x2dcore_SatCore_dpllCheck(v_f_344_);
v_r_346_ = lean_box(v_res_345_);
return v_r_346_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_resolve(lean_object* v_c1_347_, lean_object* v_c2_348_, lean_object* v_v_349_){
_start:
{
lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; 
v___x_350_ = lean_box(0);
v___x_351_ = lp_lean_x2dsat_x2dcore_List_filterTR_loop___at___00SatCore_assignVar_spec__1(v_v_349_, v_c1_347_, v___x_350_);
v___x_352_ = lp_lean_x2dsat_x2dcore_List_filterTR_loop___at___00SatCore_assignVar_spec__1(v_v_349_, v_c2_348_, v___x_350_);
v___x_353_ = l_List_appendTR___redArg(v___x_351_, v___x_352_);
return v___x_353_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_resolve___boxed(lean_object* v_c1_354_, lean_object* v_c2_355_, lean_object* v_v_356_){
_start:
{
lean_object* v_res_357_; 
v_res_357_ = lp_lean_x2dsat_x2dcore_SatCore_resolve(v_c1_354_, v_c2_355_, v_v_356_);
lean_dec(v_v_356_);
return v_res_357_;
}
}
static lean_object* _init_lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_371_; lean_object* v___x_372_; 
v___x_371_ = lean_unsigned_to_nat(5u);
v___x_372_ = lean_nat_to_int(v___x_371_);
return v___x_372_;
}
}
static lean_object* _init_lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_383_; lean_object* v___x_384_; 
v___x_383_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__0));
v___x_384_ = lean_string_length(v___x_383_);
return v___x_384_;
}
}
static lean_object* _init_lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__16(void){
_start:
{
lean_object* v___x_385_; lean_object* v___x_386_; 
v___x_385_ = lean_obj_once(&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__15, &lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__15_once, _init_lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__15);
v___x_386_ = lean_nat_to_int(v___x_385_);
return v___x_386_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg(lean_object* v_x_391_){
_start:
{
lean_object* v_i_392_; lean_object* v_j_393_; lean_object* v_v_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; uint8_t v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; 
v_i_392_ = lean_ctor_get(v_x_391_, 0);
lean_inc(v_i_392_);
v_j_393_ = lean_ctor_get(v_x_391_, 1);
lean_inc(v_j_393_);
v_v_394_ = lean_ctor_get(v_x_391_, 2);
lean_inc(v_v_394_);
lean_dec_ref(v_x_391_);
v___x_395_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__5));
v___x_396_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__6));
v___x_397_ = lean_obj_once(&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__7, &lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__7_once, _init_lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__7);
v___x_398_ = l_Nat_reprFast(v_i_392_);
v___x_399_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_399_, 0, v___x_398_);
v___x_400_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_400_, 0, v___x_397_);
lean_ctor_set(v___x_400_, 1, v___x_399_);
v___x_401_ = 0;
v___x_402_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_402_, 0, v___x_400_);
lean_ctor_set_uint8(v___x_402_, sizeof(void*)*1, v___x_401_);
v___x_403_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_403_, 0, v___x_396_);
lean_ctor_set(v___x_403_, 1, v___x_402_);
v___x_404_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__9));
v___x_405_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_405_, 0, v___x_403_);
lean_ctor_set(v___x_405_, 1, v___x_404_);
v___x_406_ = lean_box(1);
v___x_407_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_407_, 0, v___x_405_);
lean_ctor_set(v___x_407_, 1, v___x_406_);
v___x_408_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__11));
v___x_409_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_409_, 0, v___x_407_);
lean_ctor_set(v___x_409_, 1, v___x_408_);
v___x_410_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_410_, 0, v___x_409_);
lean_ctor_set(v___x_410_, 1, v___x_395_);
v___x_411_ = l_Nat_reprFast(v_j_393_);
v___x_412_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_412_, 0, v___x_411_);
v___x_413_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_413_, 0, v___x_397_);
lean_ctor_set(v___x_413_, 1, v___x_412_);
v___x_414_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_414_, 0, v___x_413_);
lean_ctor_set_uint8(v___x_414_, sizeof(void*)*1, v___x_401_);
v___x_415_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_415_, 0, v___x_410_);
lean_ctor_set(v___x_415_, 1, v___x_414_);
v___x_416_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_416_, 0, v___x_415_);
lean_ctor_set(v___x_416_, 1, v___x_404_);
v___x_417_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_417_, 0, v___x_416_);
lean_ctor_set(v___x_417_, 1, v___x_406_);
v___x_418_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__13));
v___x_419_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_419_, 0, v___x_417_);
lean_ctor_set(v___x_419_, 1, v___x_418_);
v___x_420_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_420_, 0, v___x_419_);
lean_ctor_set(v___x_420_, 1, v___x_395_);
v___x_421_ = l_Nat_reprFast(v_v_394_);
v___x_422_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_422_, 0, v___x_421_);
v___x_423_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_423_, 0, v___x_397_);
lean_ctor_set(v___x_423_, 1, v___x_422_);
v___x_424_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_424_, 0, v___x_423_);
lean_ctor_set_uint8(v___x_424_, sizeof(void*)*1, v___x_401_);
v___x_425_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_425_, 0, v___x_420_);
lean_ctor_set(v___x_425_, 1, v___x_424_);
v___x_426_ = lean_obj_once(&lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__16, &lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__16_once, _init_lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__16);
v___x_427_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__17));
v___x_428_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_428_, 0, v___x_427_);
lean_ctor_set(v___x_428_, 1, v___x_425_);
v___x_429_ = ((lean_object*)(lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg___closed__18));
v___x_430_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_430_, 0, v___x_428_);
lean_ctor_set(v___x_430_, 1, v___x_429_);
v___x_431_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_431_, 0, v___x_426_);
lean_ctor_set(v___x_431_, 1, v___x_430_);
v___x_432_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_432_, 0, v___x_431_);
lean_ctor_set_uint8(v___x_432_, sizeof(void*)*1, v___x_401_);
return v___x_432_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr(lean_object* v_x_433_, lean_object* v_prec_434_){
_start:
{
lean_object* v___x_435_; 
v___x_435_ = lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___redArg(v_x_433_);
return v___x_435_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr___boxed(lean_object* v_x_436_, lean_object* v_prec_437_){
_start:
{
lean_object* v_res_438_; 
v_res_438_ = lp_lean_x2dsat_x2dcore_SatCore_instReprResStep_repr(v_x_436_, v_prec_437_);
lean_dec(v_prec_437_);
return v_res_438_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_checkStep_spec__1(lean_object* v_step_441_, lean_object* v_x_442_){
_start:
{
if (lean_obj_tag(v_x_442_) == 0)
{
uint8_t v___x_443_; 
v___x_443_ = 0;
return v___x_443_;
}
else
{
lean_object* v_head_444_; lean_object* v_tail_445_; lean_object* v_v_446_; lean_object* v___x_447_; uint8_t v___x_448_; 
v_head_444_ = lean_ctor_get(v_x_442_, 0);
v_tail_445_ = lean_ctor_get(v_x_442_, 1);
v_v_446_ = lean_ctor_get(v_step_441_, 2);
lean_inc(v_v_446_);
v___x_447_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_447_, 0, v_v_446_);
v___x_448_ = lp_lean_x2dsat_x2dcore_SatCore_instDecidableEqLit_decEq(v_head_444_, v___x_447_);
lean_dec_ref_known(v___x_447_, 1);
if (v___x_448_ == 0)
{
v_x_442_ = v_tail_445_;
goto _start;
}
else
{
return v___x_448_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_checkStep_spec__1___boxed(lean_object* v_step_450_, lean_object* v_x_451_){
_start:
{
uint8_t v_res_452_; lean_object* v_r_453_; 
v_res_452_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_checkStep_spec__1(v_step_450_, v_x_451_);
lean_dec(v_x_451_);
lean_dec_ref(v_step_450_);
v_r_453_ = lean_box(v_res_452_);
return v_r_453_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_checkStep_spec__0(lean_object* v_step_454_, lean_object* v_x_455_){
_start:
{
if (lean_obj_tag(v_x_455_) == 0)
{
uint8_t v___x_456_; 
v___x_456_ = 0;
return v___x_456_;
}
else
{
lean_object* v_head_457_; lean_object* v_tail_458_; lean_object* v_v_459_; lean_object* v___x_460_; uint8_t v___x_461_; 
v_head_457_ = lean_ctor_get(v_x_455_, 0);
v_tail_458_ = lean_ctor_get(v_x_455_, 1);
v_v_459_ = lean_ctor_get(v_step_454_, 2);
lean_inc(v_v_459_);
v___x_460_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_460_, 0, v_v_459_);
v___x_461_ = lp_lean_x2dsat_x2dcore_SatCore_instDecidableEqLit_decEq(v_head_457_, v___x_460_);
lean_dec_ref_known(v___x_460_, 1);
if (v___x_461_ == 0)
{
v_x_455_ = v_tail_458_;
goto _start;
}
else
{
return v___x_461_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_checkStep_spec__0___boxed(lean_object* v_step_463_, lean_object* v_x_464_){
_start:
{
uint8_t v_res_465_; lean_object* v_r_466_; 
v_res_465_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_checkStep_spec__0(v_step_463_, v_x_464_);
lean_dec(v_x_464_);
lean_dec_ref(v_step_463_);
v_r_466_ = lean_box(v_res_465_);
return v_r_466_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_checkStep(lean_object* v_db_467_, lean_object* v_step_468_){
_start:
{
lean_object* v_i_469_; lean_object* v_j_470_; lean_object* v_v_471_; lean_object* v___x_472_; uint8_t v___x_473_; 
v_i_469_ = lean_ctor_get(v_step_468_, 0);
v_j_470_ = lean_ctor_get(v_step_468_, 1);
v_v_471_ = lean_ctor_get(v_step_468_, 2);
lean_inc(v_v_471_);
v___x_472_ = l_List_lengthTR___redArg(v_db_467_);
v___x_473_ = lean_nat_dec_lt(v_i_469_, v___x_472_);
if (v___x_473_ == 0)
{
lean_object* v___x_474_; 
lean_dec(v___x_472_);
lean_dec(v_v_471_);
lean_dec_ref(v_step_468_);
lean_dec(v_db_467_);
v___x_474_ = lean_box(0);
return v___x_474_;
}
else
{
uint8_t v___x_475_; 
v___x_475_ = lean_nat_dec_lt(v_j_470_, v___x_472_);
lean_dec(v___x_472_);
if (v___x_475_ == 0)
{
lean_object* v___x_476_; 
lean_dec(v_v_471_);
lean_dec_ref(v_step_468_);
lean_dec(v_db_467_);
v___x_476_ = lean_box(0);
return v___x_476_;
}
else
{
lean_object* v_c1_477_; lean_object* v_c2_478_; uint8_t v___y_480_; uint8_t v___x_491_; 
lean_inc(v_i_469_);
v_c1_477_ = l_List_get___redArg(v_db_467_, v_i_469_);
lean_inc(v_j_470_);
v_c2_478_ = l_List_get___redArg(v_db_467_, v_j_470_);
v___x_491_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_checkStep_spec__0(v_step_468_, v_c1_477_);
if (v___x_491_ == 0)
{
v___y_480_ = v___x_491_;
goto v___jp_479_;
}
else
{
uint8_t v___x_492_; 
v___x_492_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_checkStep_spec__1(v_step_468_, v_c2_478_);
v___y_480_ = v___x_492_;
goto v___jp_479_;
}
v___jp_479_:
{
if (v___y_480_ == 0)
{
lean_object* v___x_481_; 
lean_dec(v_c2_478_);
lean_dec(v_c1_477_);
lean_dec(v_v_471_);
lean_dec_ref(v_step_468_);
lean_dec(v_db_467_);
v___x_481_ = lean_box(0);
return v___x_481_;
}
else
{
uint8_t v___x_482_; 
v___x_482_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_checkStep_spec__0(v_step_468_, v_c2_478_);
if (v___x_482_ == 0)
{
uint8_t v___x_483_; 
v___x_483_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_checkStep_spec__1(v_step_468_, v_c1_477_);
lean_dec_ref(v_step_468_);
if (v___x_483_ == 0)
{
lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; 
v___x_484_ = lp_lean_x2dsat_x2dcore_SatCore_resolve(v_c1_477_, v_c2_478_, v_v_471_);
lean_dec(v_v_471_);
v___x_485_ = lean_box(0);
v___x_486_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_486_, 0, v___x_484_);
lean_ctor_set(v___x_486_, 1, v___x_485_);
v___x_487_ = l_List_appendTR___redArg(v_db_467_, v___x_486_);
v___x_488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_488_, 0, v___x_487_);
return v___x_488_;
}
else
{
lean_object* v___x_489_; 
lean_dec(v_c2_478_);
lean_dec(v_c1_477_);
lean_dec(v_v_471_);
lean_dec(v_db_467_);
v___x_489_ = lean_box(0);
return v___x_489_;
}
}
else
{
lean_object* v___x_490_; 
lean_dec(v_c2_478_);
lean_dec(v_c1_477_);
lean_dec(v_v_471_);
lean_dec_ref(v_step_468_);
lean_dec(v_db_467_);
v___x_490_ = lean_box(0);
return v___x_490_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_List_foldlM___at___00SatCore_runCert_spec__0(lean_object* v_x_493_, lean_object* v_x_494_){
_start:
{
if (lean_obj_tag(v_x_494_) == 0)
{
lean_object* v___x_495_; 
v___x_495_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_495_, 0, v_x_493_);
return v___x_495_;
}
else
{
lean_object* v_head_496_; lean_object* v_tail_497_; lean_object* v___x_498_; 
v_head_496_ = lean_ctor_get(v_x_494_, 0);
lean_inc(v_head_496_);
v_tail_497_ = lean_ctor_get(v_x_494_, 1);
lean_inc(v_tail_497_);
lean_dec_ref_known(v_x_494_, 2);
v___x_498_ = lp_lean_x2dsat_x2dcore_SatCore_checkStep(v_x_493_, v_head_496_);
if (lean_obj_tag(v___x_498_) == 0)
{
lean_dec(v_tail_497_);
return v___x_498_;
}
else
{
lean_object* v_val_499_; 
v_val_499_ = lean_ctor_get(v___x_498_, 0);
lean_inc(v_val_499_);
lean_dec_ref_known(v___x_498_, 1);
v_x_493_ = v_val_499_;
v_x_494_ = v_tail_497_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_runCert(lean_object* v_f_501_, lean_object* v_steps_502_){
_start:
{
lean_object* v___x_503_; 
v___x_503_ = lp_lean_x2dsat_x2dcore_List_foldlM___at___00SatCore_runCert_spec__0(v_f_501_, v_steps_502_);
return v___x_503_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dsat_x2dcore_SatCore_derivesEmpty(lean_object* v_f_504_, lean_object* v_steps_505_){
_start:
{
lean_object* v___x_506_; 
lean_inc(v_f_504_);
v___x_506_ = lp_lean_x2dsat_x2dcore_List_foldlM___at___00SatCore_runCert_spec__0(v_f_504_, v_steps_505_);
if (lean_obj_tag(v___x_506_) == 0)
{
uint8_t v___x_507_; 
lean_dec(v_f_504_);
v___x_507_ = 0;
return v___x_507_;
}
else
{
lean_object* v_val_508_; lean_object* v___x_509_; lean_object* v___x_510_; uint8_t v___x_511_; 
v_val_508_ = lean_ctor_get(v___x_506_, 0);
lean_inc(v_val_508_);
lean_dec_ref_known(v___x_506_, 1);
v___x_509_ = l_List_lengthTR___redArg(v_f_504_);
lean_dec(v_f_504_);
v___x_510_ = l_List_drop___redArg(v___x_509_, v_val_508_);
lean_dec(v_val_508_);
v___x_511_ = lp_lean_x2dsat_x2dcore_List_any___at___00SatCore_dpll_spec__0(v___x_510_);
lean_dec(v___x_510_);
return v___x_511_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore_SatCore_derivesEmpty___boxed(lean_object* v_f_512_, lean_object* v_steps_513_){
_start:
{
uint8_t v_res_514_; lean_object* v_r_515_; 
v_res_514_ = lp_lean_x2dsat_x2dcore_SatCore_derivesEmpty(v_f_512_, v_steps_513_);
v_r_515_ = lean_box(v_res_514_);
return v_r_515_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_lean_x2dsat_x2dcore_SatCore_Defs(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
