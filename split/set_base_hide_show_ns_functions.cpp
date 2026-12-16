// Dauntless 1.14.7 — package set_base_hide_show_ns 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "set_base_hide_show_ns_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_set_base_hide_show_ns_C_Internal_SetBaseVisibilityAndCollision(void* self, struct SkeletalMeshComponent* MeshComponent, TEnumAsByte<Ecollision_visibility_both> WhatToAffect, TEnumAsByte<Ehide_or_show> Value) {
    Params::set_base_hide_show_ns_C_Internal_SetBaseVisibilityAndCollision p{};
    p.MeshComponent = MeshComponent;
    p.WhatToAffect = WhatToAffect;
    p.Value = Value;
    if (!Runtime::Exec(self, "set_base_hide_show_ns_C", "Internal_SetBaseVisibilityAndCollision", &p, (unsigned)sizeof(p))) return;
}

bool Call_set_base_hide_show_ns_C_Received_NotifyBegin(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation, float TotalDuration) {
    Params::set_base_hide_show_ns_C_Received_NotifyBegin p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    p.TotalDuration = TotalDuration;
    if (!Runtime::Exec(self, "set_base_hide_show_ns_C", "Received_NotifyBegin", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_set_base_hide_show_ns_C_Received_NotifyEnd(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation) {
    Params::set_base_hide_show_ns_C_Received_NotifyEnd p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    if (!Runtime::Exec(self, "set_base_hide_show_ns_C", "Received_NotifyEnd", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
