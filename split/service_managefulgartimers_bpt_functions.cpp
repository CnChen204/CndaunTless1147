// Dauntless 1.14.7 — package service_managefulgartimers_bpt 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "service_managefulgartimers_bpt_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_service_managefulgartimers_bpt_C_ExecuteUbergraph_service_managefulgartimers_bpt(void* self, int32 EntryPoint) {
    Params::service_managefulgartimers_bpt_C_ExecuteUbergraph_service_managefulgartimers_bpt p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "service_managefulgartimers_bpt_C", "ExecuteUbergraph_service_managefulgartimers_bpt", &p, (unsigned)sizeof(p))) return;
}

void Call_service_managefulgartimers_bpt_C_ReceiveSearchStart(void* self, struct Actor* OwnerActor) {
    Params::service_managefulgartimers_bpt_C_ReceiveSearchStart p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "service_managefulgartimers_bpt_C", "ReceiveSearchStart", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
