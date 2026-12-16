// Dauntless 1.14.7 — package escalation_power_circle_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_power_circle_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_power_circle_bp_C_BuffCharacter(void* self, struct ArchonCharacter* Character) {
    Params::escalation_power_circle_bp_C_BuffCharacter p{};
    p.Character = Character;
    if (!Runtime::Exec(self, "escalation_power_circle_bp_C", "BuffCharacter", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_power_circle_bp_C_ExecuteUbergraph_escalation_power_circle_bp(void* self, int32 EntryPoint) {
    Params::escalation_power_circle_bp_C_ExecuteUbergraph_escalation_power_circle_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_power_circle_bp_C", "ExecuteUbergraph_escalation_power_circle_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_power_circle_bp_C_IsBuffedCharTheOwner(void* self, bool& IsOwner) {
    Params::escalation_power_circle_bp_C_IsBuffedCharTheOwner p{};
    p.IsOwner = IsOwner;
    if (!Runtime::Exec(self, "escalation_power_circle_bp_C", "IsBuffedCharTheOwner", &p, (unsigned)sizeof(p))) return;
    IsOwner = p.IsOwner;
}

void Call_escalation_power_circle_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::escalation_power_circle_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "escalation_power_circle_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_power_circle_bp_C_FizzleVFX_Multi(void* self) {
    Runtime::Exec(self, "escalation_power_circle_bp_C", "FizzleVFX_Multi", nullptr, 0);
}

void Call_escalation_power_circle_bp_C_SpawnDecal_Multi(void* self) {
    Runtime::Exec(self, "escalation_power_circle_bp_C", "SpawnDecal_Multi", nullptr, 0);
}

void Call_escalation_power_circle_bp_C_TickAura(void* self) {
    Runtime::Exec(self, "escalation_power_circle_bp_C", "TickAura", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
