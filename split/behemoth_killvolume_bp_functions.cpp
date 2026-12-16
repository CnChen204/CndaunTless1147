// Dauntless 1.14.7 — package behemoth_killvolume_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "behemoth_killvolume_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_behemoth_killvolume_bp_C_ExecuteUbergraph_behemoth_killvolume_bp(void* self, int32 EntryPoint) {
    Params::behemoth_killvolume_bp_C_ExecuteUbergraph_behemoth_killvolume_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "behemoth_killvolume_bp_C", "ExecuteUbergraph_behemoth_killvolume_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_killvolume_bp_C_ReceiveActorBeginOverlap(void* self, struct Actor* OtherActor) {
    Params::behemoth_killvolume_bp_C_ReceiveActorBeginOverlap p{};
    p.OtherActor = OtherActor;
    if (!Runtime::Exec(self, "behemoth_killvolume_bp_C", "ReceiveActorBeginOverlap", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
