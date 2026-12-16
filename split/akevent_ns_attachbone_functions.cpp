// Dauntless 1.14.7 — package akevent_ns_attachbone 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "akevent_ns_attachbone_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_akevent_ns_attachbone_C_Received_NotifyBegin(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation, float TotalDuration) {
    Params::akevent_ns_attachbone_C_Received_NotifyBegin p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    p.TotalDuration = TotalDuration;
    if (!Runtime::Exec(self, "akevent_ns_attachbone_C", "Received_NotifyBegin", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_akevent_ns_attachbone_C_Received_NotifyEnd(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation) {
    Params::akevent_ns_attachbone_C_Received_NotifyEnd p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    if (!Runtime::Exec(self, "akevent_ns_attachbone_C", "Received_NotifyEnd", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
