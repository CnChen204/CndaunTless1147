// Dauntless 1.14.7 — package escalation_pact_talent_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_pact_talent_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_pact_talent_buff_C_ExecuteUbergraph_escalation_pact_talent_buff(void* self, int32 EntryPoint) {
    Params::escalation_pact_talent_buff_C_ExecuteUbergraph_escalation_pact_talent_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_pact_talent_buff_C", "ExecuteUbergraph_escalation_pact_talent_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_pact_talent_buff_C_RoundEnded(void* self, struct GameModeContent* GameModeContent, EGameModeContentResult Result, FGameModeContentScore& Score, float ContentDuration) {
    Params::escalation_pact_talent_buff_C_RoundEnded p{};
    p.GameModeContent_ = GameModeContent;
    p.Result = Result;
    p.Score = Score;
    p.ContentDuration = ContentDuration;
    if (!Runtime::Exec(self, "escalation_pact_talent_buff_C", "RoundEnded", &p, (unsigned)sizeof(p))) return;
    Score = p.Score;
}

void Call_escalation_pact_talent_buff_C_ChooseBuff(void* self) {
    Runtime::Exec(self, "escalation_pact_talent_buff_C", "ChooseBuff", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
