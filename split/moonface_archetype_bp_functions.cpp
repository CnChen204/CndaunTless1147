// Dauntless 1.14.7 — package moonface_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "moonface_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_moonface_archetype_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::moonface_archetype_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "moonface_archetype_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_moonface_archetype_bp_C_Client_Stop_Rage_VFX(void* self, bool From_Animation, float Deactivation_Delay) {
    Params::moonface_archetype_bp_C_Client_Stop_Rage_VFX p{};
    p.From_Animation_ = From_Animation;
    p.Deactivation_Delay = Deactivation_Delay;
    if (!Runtime::Exec(self, "moonface_archetype_bp_C", "Client Stop Rage VFX", &p, (unsigned)sizeof(p))) return;
}

void Call_moonface_archetype_bp_C_Event_Stop_Local_Rage_VFX(void* self, bool From_Animation) {
    Params::moonface_archetype_bp_C_Event_Stop_Local_Rage_VFX p{};
    p.From_Animation_ = From_Animation;
    if (!Runtime::Exec(self, "moonface_archetype_bp_C", "Event Stop Local Rage VFX", &p, (unsigned)sizeof(p))) return;
}

void Call_moonface_archetype_bp_C_ExecuteUbergraph_moonface_archetype_bp(void* self, int32 EntryPoint) {
    Params::moonface_archetype_bp_C_ExecuteUbergraph_moonface_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "moonface_archetype_bp_C", "ExecuteUbergraph_moonface_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_moonface_archetype_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::moonface_archetype_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "moonface_archetype_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_moonface_archetype_bp_C_MulticastOnEnterFlyingState(void* self) {
    Runtime::Exec(self, "moonface_archetype_bp_C", "MulticastOnEnterFlyingState", nullptr, 0);
}

void Call_moonface_archetype_bp_C_MulticastOnExitFlyingState(void* self) {
    Runtime::Exec(self, "moonface_archetype_bp_C", "MulticastOnExitFlyingState", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
