// Dauntless 1.14.7 — package randall_player_teleport_blinded_debuff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "randall_player_teleport_blinded_debuff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_randall_player_teleport_blinded_debuff_C_ExecuteUbergraph_randall_player_teleport_blinded_debuff(void* self, int32 EntryPoint) {
    Params::randall_player_teleport_blinded_debuff_C_ExecuteUbergraph_randall_player_teleport_blinded_debuff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "randall_player_teleport_blinded_debuff_C", "ExecuteUbergraph_randall_player_teleport_blinded_debuff", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_player_teleport_blinded_debuff_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::randall_player_teleport_blinded_debuff_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "randall_player_teleport_blinded_debuff_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
