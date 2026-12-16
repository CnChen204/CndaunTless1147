// Dauntless 1.14.7 — package bleedout_encased_object 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "bleedout_encased_object_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_bleedout_encased_object_C_ExecuteUbergraph_bleedout_encased_object(void* self, int32 EntryPoint) {
    Params::bleedout_encased_object_C_ExecuteUbergraph_bleedout_encased_object p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "bleedout_encased_object_C", "ExecuteUbergraph_bleedout_encased_object", &p, (unsigned)sizeof(p))) return;
}

void Call_bleedout_encased_object_C_GameplayCue_Combat_OnDamageReceived(void* self, TEnumAsByte<EGameplayCueEvent> EventType, FGameplayCueParameters Parameters) {
    Params::bleedout_encased_object_C_GameplayCue_Combat_OnDamageReceived p{};
    p.EventType = EventType;
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "bleedout_encased_object_C", "GameplayCue.Combat.OnDamageReceived", &p, (unsigned)sizeof(p))) return;
}

void Call_bleedout_encased_object_C_CustomExpire(void* self) {
    Runtime::Exec(self, "bleedout_encased_object_C", "CustomExpire", nullptr, 0);
}

void Call_bleedout_encased_object_C_MulticastOnDeath(void* self) {
    Runtime::Exec(self, "bleedout_encased_object_C", "MulticastOnDeath", nullptr, 0);
}

void Call_bleedout_encased_object_C_StartCustomExpire(void* self) {
    Runtime::Exec(self, "bleedout_encased_object_C", "StartCustomExpire", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
