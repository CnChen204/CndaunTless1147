// Dauntless 1.14.7 — package funguy_shield_push_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "funguy_shield_push_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_funguy_shield_push_buff_C_ExecuteUbergraph_funguy_shield_push_buff(void* self, int32 EntryPoint) {
    Params::funguy_shield_push_buff_C_ExecuteUbergraph_funguy_shield_push_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "funguy_shield_push_buff_C", "ExecuteUbergraph_funguy_shield_push_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_shield_push_buff_C_ReceiveActorBeginOverlap(void* self, struct Actor* OtherActor) {
    Params::funguy_shield_push_buff_C_ReceiveActorBeginOverlap p{};
    p.OtherActor = OtherActor;
    if (!Runtime::Exec(self, "funguy_shield_push_buff_C", "ReceiveActorBeginOverlap", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
