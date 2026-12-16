// Dauntless 1.14.7 — package escalation_buff_moltenpillars_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_buff_moltenpillars_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_buff_moltenpillars_buff_C_DoDistanceCheck(void* self, bool& DistanceCheckPassed) {
    Params::escalation_buff_moltenpillars_buff_C_DoDistanceCheck p{};
    p.DistanceCheckPassed = DistanceCheckPassed;
    if (!Runtime::Exec(self, "escalation_buff_moltenpillars_buff_C", "DoDistanceCheck", &p, (unsigned)sizeof(p))) return;
    DistanceCheckPassed = p.DistanceCheckPassed;
}

void Call_escalation_buff_moltenpillars_buff_C_ExecuteUbergraph_escalation_buff_moltenpillars_buff(void* self, int32 EntryPoint) {
    Params::escalation_buff_moltenpillars_buff_C_ExecuteUbergraph_escalation_buff_moltenpillars_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_buff_moltenpillars_buff_C", "ExecuteUbergraph_escalation_buff_moltenpillars_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_buff_moltenpillars_buff_C_OnCombatStateChange(void* self, bool IsAnyBehemothInCombat) {
    Params::escalation_buff_moltenpillars_buff_C_OnCombatStateChange p{};
    p.IsAnyBehemothInCombat = IsAnyBehemothInCombat;
    if (!Runtime::Exec(self, "escalation_buff_moltenpillars_buff_C", "OnCombatStateChange", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_buff_moltenpillars_buff_C_Server_Request_Create(void* self, FVector LaunchDirection) {
    Params::escalation_buff_moltenpillars_buff_C_Server_Request_Create p{};
    p.LaunchDirection = LaunchDirection;
    if (!Runtime::Exec(self, "escalation_buff_moltenpillars_buff_C", "Server_Request Create", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_buff_moltenpillars_buff_C_Activate_Pillar(void* self) {
    Runtime::Exec(self, "escalation_buff_moltenpillars_buff_C", "Activate Pillar", nullptr, 0);
}

void Call_escalation_buff_moltenpillars_buff_C_StartCooldown(void* self) {
    Runtime::Exec(self, "escalation_buff_moltenpillars_buff_C", "StartCooldown", nullptr, 0);
}

void Call_escalation_buff_moltenpillars_buff_C_StartDistanceCheckTimer(void* self) {
    Runtime::Exec(self, "escalation_buff_moltenpillars_buff_C", "StartDistanceCheckTimer", nullptr, 0);
}

void Call_escalation_buff_moltenpillars_buff_C_StopDistanceCheckTimer(void* self) {
    Runtime::Exec(self, "escalation_buff_moltenpillars_buff_C", "StopDistanceCheckTimer", nullptr, 0);
}

void Call_escalation_buff_moltenpillars_buff_C_TryDistanceCheck(void* self) {
    Runtime::Exec(self, "escalation_buff_moltenpillars_buff_C", "TryDistanceCheck", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
