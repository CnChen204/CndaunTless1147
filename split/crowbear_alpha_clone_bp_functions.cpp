// Dauntless 1.14.7 — package crowbear_alpha_clone_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "crowbear_alpha_clone_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_crowbear_alpha_clone_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::crowbear_alpha_clone_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "crowbear_alpha_clone_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_alpha_clone_bp_C_CanPartsBeBroken(void* self, bool& PartsCanBeBroken) {
    Params::crowbear_alpha_clone_bp_C_CanPartsBeBroken p{};
    p.PartsCanBeBroken = PartsCanBeBroken;
    if (!Runtime::Exec(self, "crowbear_alpha_clone_bp_C", "CanPartsBeBroken", &p, (unsigned)sizeof(p))) return;
    PartsCanBeBroken = p.PartsCanBeBroken;
}

void Call_crowbear_alpha_clone_bp_C_ExecuteUbergraph_crowbear_alpha_clone_bp(void* self, int32 EntryPoint) {
    Params::crowbear_alpha_clone_bp_C_ExecuteUbergraph_crowbear_alpha_clone_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "crowbear_alpha_clone_bp_C", "ExecuteUbergraph_crowbear_alpha_clone_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_alpha_clone_bp_C_AuthEndNearsightAndCorruption(void* self) {
    Runtime::Exec(self, "crowbear_alpha_clone_bp_C", "AuthEndNearsightAndCorruption", nullptr, 0);
}

void Call_crowbear_alpha_clone_bp_C_DrainPower(void* self) {
    Runtime::Exec(self, "crowbear_alpha_clone_bp_C", "DrainPower", nullptr, 0);
}

void Call_crowbear_alpha_clone_bp_C_MulticastDeath(void* self) {
    Runtime::Exec(self, "crowbear_alpha_clone_bp_C", "MulticastDeath", nullptr, 0);
}

void Call_crowbear_alpha_clone_bp_C_OnRep_CurrentPatrolCenter(void* self) {
    Runtime::Exec(self, "crowbear_alpha_clone_bp_C", "OnRep_CurrentPatrolCenter", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
