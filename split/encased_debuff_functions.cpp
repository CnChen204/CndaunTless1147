// Dauntless 1.14.7 — package encased_debuff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "encased_debuff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_encased_debuff_C_ExecuteUbergraph_encased_debuff(void* self, int32 EntryPoint) {
    Params::encased_debuff_C_ExecuteUbergraph_encased_debuff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "encased_debuff_C", "ExecuteUbergraph_encased_debuff", &p, (unsigned)sizeof(p))) return;
}

void Call_encased_debuff_C_OnDestroyed_Event_0(void* self, struct Actor* DestroyedActor) {
    Params::encased_debuff_C_OnDestroyed_Event_0 p{};
    p.DestroyedActor = DestroyedActor;
    if (!Runtime::Exec(self, "encased_debuff_C", "OnDestroyed_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_encased_debuff_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::encased_debuff_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "encased_debuff_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_encased_debuff_C_ShouldSpawnEncasedObject(void* self, bool& Result) {
    Params::encased_debuff_C_ShouldSpawnEncasedObject p{};
    p.Result = Result;
    if (!Runtime::Exec(self, "encased_debuff_C", "ShouldSpawnEncasedObject", &p, (unsigned)sizeof(p))) return;
    Result = p.Result;
}

void Call_encased_debuff_C_SphereReveal(void* self) {
    Runtime::Exec(self, "encased_debuff_C", "SphereReveal", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
