// Dauntless 1.14.7 — package w_options_bindings 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_options_bindings_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_options_bindings_C_ExecuteUbergraph_w_options_bindings(void* self, int32 EntryPoint) {
    Params::w_options_bindings_C_ExecuteUbergraph_w_options_bindings p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_options_bindings_C", "ExecuteUbergraph_w_options_bindings", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_bindings_C_GetGenderIdentity(void* self, ECharacterGender& GenderIdentity) {
    Params::w_options_bindings_C_GetGenderIdentity p{};
    p.GenderIdentity = GenderIdentity;
    if (!Runtime::Exec(self, "w_options_bindings_C", "GetGenderIdentity", &p, (unsigned)sizeof(p))) return;
    GenderIdentity = p.GenderIdentity;
}

void Call_w_options_bindings_C_OnCategorySwitched(void* self, struct Widget* FocusedCategoryWidget) {
    Params::w_options_bindings_C_OnCategorySwitched p{};
    p.FocusedCategoryWidget = FocusedCategoryWidget;
    if (!Runtime::Exec(self, "w_options_bindings_C", "OnCategorySwitched", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_bindings_C_SetGenderIdentity(void* self, ECharacterGender Gender) {
    Params::w_options_bindings_C_SetGenderIdentity p{};
    p.Gender = Gender;
    if (!Runtime::Exec(self, "w_options_bindings_C", "SetGenderIdentity", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
