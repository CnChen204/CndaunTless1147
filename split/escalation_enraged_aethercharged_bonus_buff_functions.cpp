// Dauntless 1.14.7 — package escalation_enraged_aethercharged_bonus_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_enraged_aethercharged_bonus_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_enraged_aethercharged_bonus_buff_C_ApplyAetherEffect(void* self, int32 AetherBehemoths) {
    Params::escalation_enraged_aethercharged_bonus_buff_C_ApplyAetherEffect p{};
    p.AetherBehemoths = AetherBehemoths;
    if (!Runtime::Exec(self, "escalation_enraged_aethercharged_bonus_buff_C", "ApplyAetherEffect", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_enraged_aethercharged_bonus_buff_C_ApplyRageEffect(void* self, int32 EnragedBehemoths) {
    Params::escalation_enraged_aethercharged_bonus_buff_C_ApplyRageEffect p{};
    p.EnragedBehemoths = EnragedBehemoths;
    if (!Runtime::Exec(self, "escalation_enraged_aethercharged_bonus_buff_C", "ApplyRageEffect", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_enraged_aethercharged_bonus_buff_C_ButIanWhichBehemothTho(void* self, TEnumAsByte<Ebehemoth_states_enum> State, TEnumAsByte<Ebehemoth_state_event> Change) {
    Params::escalation_enraged_aethercharged_bonus_buff_C_ButIanWhichBehemothTho p{};
    p.State = State;
    p.Change = Change;
    if (!Runtime::Exec(self, "escalation_enraged_aethercharged_bonus_buff_C", "ButIanWhichBehemothTho", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_enraged_aethercharged_bonus_buff_C_CountEmUp(void* self, int32& RagingBehemoths, int32& AetherBehemoths) {
    Params::escalation_enraged_aethercharged_bonus_buff_C_CountEmUp p{};
    p.RagingBehemoths = RagingBehemoths;
    p.AetherBehemoths = AetherBehemoths;
    if (!Runtime::Exec(self, "escalation_enraged_aethercharged_bonus_buff_C", "CountEmUp", &p, (unsigned)sizeof(p))) return;
    RagingBehemoths = p.RagingBehemoths;
    AetherBehemoths = p.AetherBehemoths;
}

void Call_escalation_enraged_aethercharged_bonus_buff_C_ExecuteUbergraph_escalation_enraged_aethercharged_bonus_buff(void* self, int32 EntryPoint) {
    Params::escalation_enraged_aethercharged_bonus_buff_C_ExecuteUbergraph_escalation_enraged_aethercharged_bonus_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_enraged_aethercharged_bonus_buff_C", "ExecuteUbergraph_escalation_enraged_aethercharged_bonus_buff", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
