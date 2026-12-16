// Dauntless 1.14.7 — package core_inventory_list_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "core_inventory_list_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_core_inventory_list_bpw_C_BndEvt__CoreListScrollBox_K2Node_ComponentBoundEvent_0_OnUserScrolledEvent__DelegateSignature(void* self, float CurrentOffset) {
    Params::core_inventory_list_bpw_C_BndEvt__CoreListScrollBox_K2Node_ComponentBoundEvent_0_OnUserScrolledEvent__DelegateSignature p{};
    p.CurrentOffset = CurrentOffset;
    if (!Runtime::Exec(self, "core_inventory_list_bpw_C", "BndEvt__CoreListScrollBox_K2Node_ComponentBoundEvent_0_OnUserScrolledEvent__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_core_inventory_list_bpw_C_ExecuteUbergraph_core_inventory_list_bpw(void* self, int32 EntryPoint) {
    Params::core_inventory_list_bpw_C_ExecuteUbergraph_core_inventory_list_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "core_inventory_list_bpw_C", "ExecuteUbergraph_core_inventory_list_bpw", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
