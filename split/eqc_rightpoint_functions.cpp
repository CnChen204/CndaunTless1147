// Dauntless 1.14.7 — package eqc_rightpoint 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "eqc_rightpoint_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_eqc_rightpoint_C_ProvideSingleLocation(void* self, struct Object* QuerierObject, struct Actor* QuerierActor, FVector& ResultingLocation) {
    Params::eqc_rightpoint_C_ProvideSingleLocation p{};
    p.QuerierObject = QuerierObject;
    p.QuerierActor = QuerierActor;
    p.ResultingLocation = ResultingLocation;
    if (!Runtime::Exec(self, "eqc_rightpoint_C", "ProvideSingleLocation", &p, (unsigned)sizeof(p))) return;
    ResultingLocation = p.ResultingLocation;
}

} // namespace Call
} // namespace CndaunTless
