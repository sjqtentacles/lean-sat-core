// Lean compiler output
// Module: SatCore.Proofs
// Imports: public import Init public meta import Init public import SatCore.Spec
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
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore___private_SatCore_Proofs_0__SatCore_instReprLit_repr_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore___private_SatCore_Proofs_0__SatCore_instReprLit_repr_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore___private_SatCore_Proofs_0__SatCore_derivesEmpty_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore___private_SatCore_Proofs_0__SatCore_derivesEmpty_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore___private_SatCore_Proofs_0__SatCore_instReprLit_repr_match__1_splitter___redArg(lean_object* v_x_1_, lean_object* v_h__1_2_, lean_object* v_h__2_3_){
_start:
{
if (lean_obj_tag(v_x_1_) == 0)
{
lean_object* v_v_4_; lean_object* v___x_5_; 
lean_dec(v_h__2_3_);
v_v_4_ = lean_ctor_get(v_x_1_, 0);
lean_inc(v_v_4_);
lean_dec_ref_known(v_x_1_, 1);
v___x_5_ = lean_apply_1(v_h__1_2_, v_v_4_);
return v___x_5_;
}
else
{
lean_object* v_v_6_; lean_object* v___x_7_; 
lean_dec(v_h__1_2_);
v_v_6_ = lean_ctor_get(v_x_1_, 0);
lean_inc(v_v_6_);
lean_dec_ref_known(v_x_1_, 1);
v___x_7_ = lean_apply_1(v_h__2_3_, v_v_6_);
return v___x_7_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore___private_SatCore_Proofs_0__SatCore_instReprLit_repr_match__1_splitter(lean_object* v_motive_8_, lean_object* v_x_9_, lean_object* v_h__1_10_, lean_object* v_h__2_11_){
_start:
{
if (lean_obj_tag(v_x_9_) == 0)
{
lean_object* v_v_12_; lean_object* v___x_13_; 
lean_dec(v_h__2_11_);
v_v_12_ = lean_ctor_get(v_x_9_, 0);
lean_inc(v_v_12_);
lean_dec_ref_known(v_x_9_, 1);
v___x_13_ = lean_apply_1(v_h__1_10_, v_v_12_);
return v___x_13_;
}
else
{
lean_object* v_v_14_; lean_object* v___x_15_; 
lean_dec(v_h__1_10_);
v_v_14_ = lean_ctor_get(v_x_9_, 0);
lean_inc(v_v_14_);
lean_dec_ref_known(v_x_9_, 1);
v___x_15_ = lean_apply_1(v_h__2_11_, v_v_14_);
return v___x_15_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore___private_SatCore_Proofs_0__SatCore_derivesEmpty_match__1_splitter___redArg(lean_object* v_x_16_, lean_object* v_h__1_17_, lean_object* v_h__2_18_){
_start:
{
if (lean_obj_tag(v_x_16_) == 0)
{
lean_object* v___x_19_; lean_object* v___x_20_; 
lean_dec(v_h__1_17_);
v___x_19_ = lean_box(0);
v___x_20_ = lean_apply_1(v_h__2_18_, v___x_19_);
return v___x_20_;
}
else
{
lean_object* v_val_21_; lean_object* v___x_22_; 
lean_dec(v_h__2_18_);
v_val_21_ = lean_ctor_get(v_x_16_, 0);
lean_inc(v_val_21_);
lean_dec_ref_known(v_x_16_, 1);
v___x_22_ = lean_apply_1(v_h__1_17_, v_val_21_);
return v___x_22_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dsat_x2dcore___private_SatCore_Proofs_0__SatCore_derivesEmpty_match__1_splitter(lean_object* v_motive_23_, lean_object* v_x_24_, lean_object* v_h__1_25_, lean_object* v_h__2_26_){
_start:
{
if (lean_obj_tag(v_x_24_) == 0)
{
lean_object* v___x_27_; lean_object* v___x_28_; 
lean_dec(v_h__1_25_);
v___x_27_ = lean_box(0);
v___x_28_ = lean_apply_1(v_h__2_26_, v___x_27_);
return v___x_28_;
}
else
{
lean_object* v_val_29_; lean_object* v___x_30_; 
lean_dec(v_h__2_26_);
v_val_29_ = lean_ctor_get(v_x_24_, 0);
lean_inc(v_val_29_);
lean_dec_ref_known(v_x_24_, 1);
v___x_30_ = lean_apply_1(v_h__1_25_, v_val_29_);
return v___x_30_;
}
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_lean_x2dsat_x2dcore_SatCore_Spec(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_lean_x2dsat_x2dcore_SatCore_Proofs(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dsat_x2dcore_SatCore_Spec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
