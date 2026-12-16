// Dauntless 1.14.7 — package mspear_vfx_cf 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mspear_vfx_cf_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mspear_vfx_cf_C_ExecuteUbergraph_mspear_vfx_cf(void* self, int32 EntryPoint) {
    Params::mspear_vfx_cf_C_ExecuteUbergraph_mspear_vfx_cf p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mspear_vfx_cf_C", "ExecuteUbergraph_mspear_vfx_cf", &p, (unsigned)sizeof(p))) return;
}

void Call_mspear_vfx_cf_C_OnEquip(void* self) {
    Runtime::Exec(self, "mspear_vfx_cf_C", "OnEquip", nullptr, 0);
}

void Call_mspear_vfx_cf_C_OnUnEquip(void* self) {
    Runtime::Exec(self, "mspear_vfx_cf_C", "OnUnEquip", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
