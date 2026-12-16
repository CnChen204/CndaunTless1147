// Dauntless 1.14.7 — package escalation_rushdown_solo_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_rushdown_solo_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_rushdown_solo_buff_C_Behemoth_wounded(void* self, struct Actor* MonsterPart, struct Actor* PlayerState) {
    Params::escalation_rushdown_solo_buff_C_Behemoth_wounded p{};
    p.MonsterPart = MonsterPart;
    p.PlayerState = PlayerState;
    if (!Runtime::Exec(self, "escalation_rushdown_solo_buff_C", "Behemoth wounded", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_rushdown_solo_buff_C_BehemothPartBroken(void* self, struct Actor* MonsterPart, struct Actor* PlayerState) {
    Params::escalation_rushdown_solo_buff_C_BehemothPartBroken p{};
    p.MonsterPart = MonsterPart;
    p.PlayerState = PlayerState;
    if (!Runtime::Exec(self, "escalation_rushdown_solo_buff_C", "BehemothPartBroken", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_rushdown_solo_buff_C_ExecuteUbergraph_escalation_rushdown_solo_buff(void* self, int32 EntryPoint) {
    Params::escalation_rushdown_solo_buff_C_ExecuteUbergraph_escalation_rushdown_solo_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_rushdown_solo_buff_C", "ExecuteUbergraph_escalation_rushdown_solo_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_rushdown_solo_buff_C_TextMulti(void* self, FString Name) {
    Params::escalation_rushdown_solo_buff_C_TextMulti p{};
    p.Name = Name;
    if (!Runtime::Exec(self, "escalation_rushdown_solo_buff_C", "TextMulti", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_rushdown_solo_buff_C_CheckEndWoundedWindow(void* self) {
    Runtime::Exec(self, "escalation_rushdown_solo_buff_C", "CheckEndWoundedWindow", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
