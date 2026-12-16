// Dauntless 1.14.7 — package core_inventory_item_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "core_inventory_item_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_core_inventory_item_bpw_C_ExecuteUbergraph_core_inventory_item_bpw(void* self, int32 EntryPoint) {
    Params::core_inventory_item_bpw_C_ExecuteUbergraph_core_inventory_item_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "core_inventory_item_bpw_C", "ExecuteUbergraph_core_inventory_item_bpw", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
