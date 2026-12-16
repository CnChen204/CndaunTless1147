// Dauntless 1.14.7 — package EQContext_TempLocation 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "EQContext_TempLocation_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_EQContext_TempLocation_C_ProvideSingleLocation(void* self, struct Object* QuerierObject, struct Actor* QuerierActor, FVector& ResultingLocation) {
    Params::EQContext_TempLocation_C_ProvideSingleLocation p{};
    p.QuerierObject = QuerierObject;
    p.QuerierActor = QuerierActor;
    p.ResultingLocation = ResultingLocation;
    if (!Runtime::Exec(self, "EQContext_TempLocation_C", "ProvideSingleLocation", &p, (unsigned)sizeof(p))) return;
    ResultingLocation = p.ResultingLocation;
}

} // namespace Call
} // namespace CndaunTless
