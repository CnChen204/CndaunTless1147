// Dauntless 1.14.7 — package escalation_fleet_talent_base 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_fleet_talent_base_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_fleet_talent_base_C_ExecuteUbergraph_escalation_fleet_talent_base(void* self, int32 EntryPoint) {
    Params::escalation_fleet_talent_base_C_ExecuteUbergraph_escalation_fleet_talent_base p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_fleet_talent_base_C", "ExecuteUbergraph_escalation_fleet_talent_base", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_fleet_talent_base_C_RoundFinished(void* self, struct GameModeContent* GameModeContent, EGameModeContentResult Result, FGameModeContentScore& Score, float ContentDuration) {
    Params::escalation_fleet_talent_base_C_RoundFinished p{};
    p.GameModeContent_ = GameModeContent;
    p.Result = Result;
    p.Score = Score;
    p.ContentDuration = ContentDuration;
    if (!Runtime::Exec(self, "escalation_fleet_talent_base_C", "RoundFinished", &p, (unsigned)sizeof(p))) return;
    Score = p.Score;
}

void Call_escalation_fleet_talent_base_C_AddStack(void* self) {
    Runtime::Exec(self, "escalation_fleet_talent_base_C", "AddStack", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
