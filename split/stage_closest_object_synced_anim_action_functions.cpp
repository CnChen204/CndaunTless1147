// Dauntless 1.14.7 — package stage_closest_object_synced_anim_action 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "stage_closest_object_synced_anim_action_functions.hpp"

namespace CndaunTless {
namespace Call {

struct SceneComponent* Call_stage_closest_object_synced_anim_action_C_Authority_SelectWorldObjectTargetComponent(void* self) {
    Params::stage_closest_object_synced_anim_action_C_Authority_SelectWorldObjectTargetComponent p{};
    if (!Runtime::Exec(self, "stage_closest_object_synced_anim_action_C", "Authority_SelectWorldObjectTargetComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
