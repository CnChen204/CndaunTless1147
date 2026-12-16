// Dauntless 1.14.7 — package core_item_summary_list_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "core_item_summary_list_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_core_item_summary_list_bpw_C_ExecuteUbergraph_core_item_summary_list_bpw(void* self, int32 EntryPoint) {
    Params::core_item_summary_list_bpw_C_ExecuteUbergraph_core_item_summary_list_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "core_item_summary_list_bpw_C", "ExecuteUbergraph_core_item_summary_list_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_core_item_summary_list_bpw_C_PreConstruct(void* self, bool IsDesignTime) {
    Params::core_item_summary_list_bpw_C_PreConstruct p{};
    p.IsDesignTime = IsDesignTime;
    if (!Runtime::Exec(self, "core_item_summary_list_bpw_C", "PreConstruct", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
