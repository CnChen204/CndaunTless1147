// Dauntless 1.14.7 — package team_attack_dmg_amp_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "team_attack_dmg_amp_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_team_attack_dmg_amp_buff_C_ExecuteUbergraph_team_attack_dmg_amp_buff(void* self, int32 EntryPoint) {
    Params::team_attack_dmg_amp_buff_C_ExecuteUbergraph_team_attack_dmg_amp_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "team_attack_dmg_amp_buff_C", "ExecuteUbergraph_team_attack_dmg_amp_buff", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
