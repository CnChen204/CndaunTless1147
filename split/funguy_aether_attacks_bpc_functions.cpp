// Dauntless 1.14.7 — package funguy_aether_attacks_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "funguy_aether_attacks_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_funguy_aether_attacks_bpc_C_AuthOnStateChanged_Event_0(void* self, TEnumAsByte<Ebehemoth_states_enum> State, TEnumAsByte<Ebehemoth_state_event> ChangeThatHappened) {
    Params::funguy_aether_attacks_bpc_C_AuthOnStateChanged_Event_0 p{};
    p.State = State;
    p.ChangeThatHappened = ChangeThatHappened;
    if (!Runtime::Exec(self, "funguy_aether_attacks_bpc_C", "AuthOnStateChanged_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_aether_attacks_bpc_C_ExecuteUbergraph_funguy_aether_attacks_bpc(void* self, int32 EntryPoint) {
    Params::funguy_aether_attacks_bpc_C_ExecuteUbergraph_funguy_aether_attacks_bpc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "funguy_aether_attacks_bpc_C", "ExecuteUbergraph_funguy_aether_attacks_bpc", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_aether_attacks_bpc_C_PickNextBulletWaveDirection(void* self, FVector& BulletWaveDirection) {
    Params::funguy_aether_attacks_bpc_C_PickNextBulletWaveDirection p{};
    p.BulletWaveDirection = BulletWaveDirection;
    if (!Runtime::Exec(self, "funguy_aether_attacks_bpc_C", "PickNextBulletWaveDirection", &p, (unsigned)sizeof(p))) return;
    BulletWaveDirection = p.BulletWaveDirection;
}

void Call_funguy_aether_attacks_bpc_C_ShootAlongVines(void* self) {
    Runtime::Exec(self, "funguy_aether_attacks_bpc_C", "ShootAlongVines", nullptr, 0);
}

void Call_funguy_aether_attacks_bpc_C_ShootInWedge(void* self) {
    Runtime::Exec(self, "funguy_aether_attacks_bpc_C", "ShootInWedge", nullptr, 0);
}

void Call_funguy_aether_attacks_bpc_C_StopShootin(void* self) {
    Runtime::Exec(self, "funguy_aether_attacks_bpc_C", "StopShootin", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
