// Dauntless 1.14.7 — package cb_passive_meter_multiuse_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "cb_passive_meter_multiuse_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_cb_passive_meter_multiuse_buff_C_ExecuteUbergraph_cb_passive_meter_multiuse_buff(void* self, int32 EntryPoint) {
    Params::cb_passive_meter_multiuse_buff_C_ExecuteUbergraph_cb_passive_meter_multiuse_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "cb_passive_meter_multiuse_buff_C", "ExecuteUbergraph_cb_passive_meter_multiuse_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_cb_passive_meter_multiuse_buff_C_OnAmmoAdjusted(void* self, int32 OldAmmoCount, int32 NewAmmoCount) {
    Params::cb_passive_meter_multiuse_buff_C_OnAmmoAdjusted p{};
    p.OldAmmoCount = OldAmmoCount;
    p.NewAmmoCount = NewAmmoCount;
    if (!Runtime::Exec(self, "cb_passive_meter_multiuse_buff_C", "OnAmmoAdjusted", &p, (unsigned)sizeof(p))) return;
}

void Call_cb_passive_meter_multiuse_buff_C_OnAmmoSkipped(void* self) {
    Runtime::Exec(self, "cb_passive_meter_multiuse_buff_C", "OnAmmoSkipped", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
