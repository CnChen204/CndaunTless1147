// Dauntless 1.14.7 — package escalation_on_crit_dot_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_on_crit_dot_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_on_crit_dot_bp_C_DamageToDeal(void* self, float& Damage) {
    Params::escalation_on_crit_dot_bp_C_DamageToDeal p{};
    p.Damage = Damage;
    if (!Runtime::Exec(self, "escalation_on_crit_dot_bp_C", "DamageToDeal", &p, (unsigned)sizeof(p))) return;
    Damage = p.Damage;
}

void Call_escalation_on_crit_dot_bp_C_DealPointDamage(void* self, struct MonsterPartComponent* MonsterPart) {
    Params::escalation_on_crit_dot_bp_C_DealPointDamage p{};
    p.MonsterPart = MonsterPart;
    if (!Runtime::Exec(self, "escalation_on_crit_dot_bp_C", "DealPointDamage", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_on_crit_dot_bp_C_ExecuteUbergraph_escalation_on_crit_dot_bp(void* self, int32 EntryPoint) {
    Params::escalation_on_crit_dot_bp_C_ExecuteUbergraph_escalation_on_crit_dot_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_on_crit_dot_bp_C", "ExecuteUbergraph_escalation_on_crit_dot_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_on_crit_dot_bp_C_AuthApplyPartDamage(void* self) {
    Runtime::Exec(self, "escalation_on_crit_dot_bp_C", "AuthApplyPartDamage", nullptr, 0);
}

void Call_escalation_on_crit_dot_bp_C_AuthDoDamage(void* self) {
    Runtime::Exec(self, "escalation_on_crit_dot_bp_C", "AuthDoDamage", nullptr, 0);
}

void Call_escalation_on_crit_dot_bp_C_DotLoop(void* self) {
    Runtime::Exec(self, "escalation_on_crit_dot_bp_C", "DotLoop", nullptr, 0);
}

void Call_escalation_on_crit_dot_bp_C_StartPersistentAudio(void* self) {
    Runtime::Exec(self, "escalation_on_crit_dot_bp_C", "StartPersistentAudio", nullptr, 0);
}

void Call_escalation_on_crit_dot_bp_C_StartPersistentVFX(void* self) {
    Runtime::Exec(self, "escalation_on_crit_dot_bp_C", "StartPersistentVFX", nullptr, 0);
}

void Call_escalation_on_crit_dot_bp_C_Stop_Persistent_Audio(void* self) {
    Runtime::Exec(self, "escalation_on_crit_dot_bp_C", "Stop Persistent Audio", nullptr, 0);
}

void Call_escalation_on_crit_dot_bp_C_StopPersistentVFX(void* self) {
    Runtime::Exec(self, "escalation_on_crit_dot_bp_C", "StopPersistentVFX", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
