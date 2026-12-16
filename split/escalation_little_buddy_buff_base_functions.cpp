// Dauntless 1.14.7 — package escalation_little_buddy_buff_base 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_little_buddy_buff_base_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_little_buddy_buff_base_C_ExecuteUbergraph_escalation_little_buddy_buff_base(void* self, int32 EntryPoint) {
    Params::escalation_little_buddy_buff_base_C_ExecuteUbergraph_escalation_little_buddy_buff_base p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_little_buddy_buff_base_C", "ExecuteUbergraph_escalation_little_buddy_buff_base", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_little_buddy_buff_base_C_OnGameplayEventTriggered(void* self, FGameplayEventData& Payload) {
    Params::escalation_little_buddy_buff_base_C_OnGameplayEventTriggered p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "escalation_little_buddy_buff_base_C", "OnGameplayEventTriggered", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_escalation_little_buddy_buff_base_C_OnPartBroken(void* self, struct Actor* Behemoth, struct MonsterPartActor* Monster_Part, struct Actor* Instigator) {
    Params::escalation_little_buddy_buff_base_C_OnPartBroken p{};
    p.Behemoth = Behemoth;
    p.Monster_Part = Monster_Part;
    p.Instigator = Instigator;
    if (!Runtime::Exec(self, "escalation_little_buddy_buff_base_C", "OnPartBroken", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_little_buddy_buff_base_C_OnAnyConsumable(void* self) {
    Runtime::Exec(self, "escalation_little_buddy_buff_base_C", "OnAnyConsumable", nullptr, 0);
}

void Call_escalation_little_buddy_buff_base_C_OnPerfectDodge(void* self) {
    Runtime::Exec(self, "escalation_little_buddy_buff_base_C", "OnPerfectDodge", nullptr, 0);
}

void Call_escalation_little_buddy_buff_base_C_TriggerBonusDamage(void* self) {
    Runtime::Exec(self, "escalation_little_buddy_buff_base_C", "TriggerBonusDamage", nullptr, 0);
}

void Call_escalation_little_buddy_buff_base_C_TriggerBonusDamage_Client(void* self) {
    Runtime::Exec(self, "escalation_little_buddy_buff_base_C", "TriggerBonusDamage_Client", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
