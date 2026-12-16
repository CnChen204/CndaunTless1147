// Dauntless 1.14.7 — package scout_aspect_talent_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "scout_aspect_talent_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_scout_aspect_talent_buff_C_ExecuteUbergraph_scout_aspect_talent_buff(void* self, int32 EntryPoint) {
    Params::scout_aspect_talent_buff_C_ExecuteUbergraph_scout_aspect_talent_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "scout_aspect_talent_buff_C", "ExecuteUbergraph_scout_aspect_talent_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_scout_aspect_talent_buff_C_PartExposed(void* self, struct Actor* Behemoth, struct Actor* Behemoth_Part, struct Actor* Instigator) {
    Params::scout_aspect_talent_buff_C_PartExposed p{};
    p.Behemoth = Behemoth;
    p.Behemoth_Part = Behemoth_Part;
    p.Instigator = Instigator;
    if (!Runtime::Exec(self, "scout_aspect_talent_buff_C", "PartExposed", &p, (unsigned)sizeof(p))) return;
}

void Call_scout_aspect_talent_buff_C_AvatarCheck(void* self) {
    Runtime::Exec(self, "scout_aspect_talent_buff_C", "AvatarCheck", nullptr, 0);
}

void Call_scout_aspect_talent_buff_C_StartTrackingBuff(void* self) {
    Runtime::Exec(self, "scout_aspect_talent_buff_C", "StartTrackingBuff", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
