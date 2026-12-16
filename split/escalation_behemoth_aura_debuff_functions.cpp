// Dauntless 1.14.7 — package escalation_behemoth_aura_debuff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_behemoth_aura_debuff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_behemoth_aura_debuff_C_BuffPlayer(void* self, struct ArchonCharacter* Character) {
    Params::escalation_behemoth_aura_debuff_C_BuffPlayer p{};
    p.Character = Character;
    if (!Runtime::Exec(self, "escalation_behemoth_aura_debuff_C", "BuffPlayer", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_behemoth_aura_debuff_C_ExecuteUbergraph_escalation_behemoth_aura_debuff(void* self, int32 EntryPoint) {
    Params::escalation_behemoth_aura_debuff_C_ExecuteUbergraph_escalation_behemoth_aura_debuff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_behemoth_aura_debuff_C", "ExecuteUbergraph_escalation_behemoth_aura_debuff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_behemoth_aura_debuff_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::escalation_behemoth_aura_debuff_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "escalation_behemoth_aura_debuff_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_behemoth_aura_debuff_C_RemoveBuff(void* self, struct ArchonCharacter* Character) {
    Params::escalation_behemoth_aura_debuff_C_RemoveBuff p{};
    p.Character = Character;
    if (!Runtime::Exec(self, "escalation_behemoth_aura_debuff_C", "RemoveBuff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_behemoth_aura_debuff_C_AuraBuildingVFX_Multi(void* self) {
    Runtime::Exec(self, "escalation_behemoth_aura_debuff_C", "AuraBuildingVFX_Multi", nullptr, 0);
}

void Call_escalation_behemoth_aura_debuff_C_AuraBuiltVFX_Multi(void* self) {
    Runtime::Exec(self, "escalation_behemoth_aura_debuff_C", "AuraBuiltVFX_Multi", nullptr, 0);
}

void Call_escalation_behemoth_aura_debuff_C_AuraTick(void* self) {
    Runtime::Exec(self, "escalation_behemoth_aura_debuff_C", "AuraTick", nullptr, 0);
}

void Call_escalation_behemoth_aura_debuff_C_DestroyAura(void* self) {
    Runtime::Exec(self, "escalation_behemoth_aura_debuff_C", "DestroyAura", nullptr, 0);
}

void Call_escalation_behemoth_aura_debuff_C_DropStack(void* self) {
    Runtime::Exec(self, "escalation_behemoth_aura_debuff_C", "DropStack", nullptr, 0);
}

void Call_escalation_behemoth_aura_debuff_C_StartScaleDown(void* self) {
    Runtime::Exec(self, "escalation_behemoth_aura_debuff_C", "StartScaleDown", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
