// Dauntless 1.14.7 — package defender_aspect_talent_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "defender_aspect_talent_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_defender_aspect_talent_buff_C_BehemothStaggered(void* self, struct Actor* Behemoth, struct Actor* PlayerState, bool WasInterrupt) {
    Params::defender_aspect_talent_buff_C_BehemothStaggered p{};
    p.Behemoth = Behemoth;
    p.PlayerState = PlayerState;
    p.WasInterrupt = WasInterrupt;
    if (!Runtime::Exec(self, "defender_aspect_talent_buff_C", "BehemothStaggered", &p, (unsigned)sizeof(p))) return;
}

void Call_defender_aspect_talent_buff_C_ExecuteUbergraph_defender_aspect_talent_buff(void* self, int32 EntryPoint) {
    Params::defender_aspect_talent_buff_C_ExecuteUbergraph_defender_aspect_talent_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "defender_aspect_talent_buff_C", "ExecuteUbergraph_defender_aspect_talent_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_defender_aspect_talent_buff_C_ActivateBuffTracking(void* self) {
    Runtime::Exec(self, "defender_aspect_talent_buff_C", "ActivateBuffTracking", nullptr, 0);
}

void Call_defender_aspect_talent_buff_C_AvatarCheck(void* self) {
    Runtime::Exec(self, "defender_aspect_talent_buff_C", "AvatarCheck", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
