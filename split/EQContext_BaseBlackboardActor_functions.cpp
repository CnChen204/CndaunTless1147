// Dauntless 1.14.7 — package EQContext_BaseBlackboardActor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "EQContext_BaseBlackboardActor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_EQContext_BaseBlackboardActor_C_ProvideSingleActor(void* self, struct Object* QuerierObject, struct Actor* QuerierActor, struct Actor*& ResultingActor) {
    Params::EQContext_BaseBlackboardActor_C_ProvideSingleActor p{};
    p.QuerierObject = QuerierObject;
    p.QuerierActor = QuerierActor;
    p.ResultingActor = ResultingActor;
    if (!Runtime::Exec(self, "EQContext_BaseBlackboardActor_C", "ProvideSingleActor", &p, (unsigned)sizeof(p))) return;
    ResultingActor = p.ResultingActor;
}

} // namespace Call
} // namespace CndaunTless
