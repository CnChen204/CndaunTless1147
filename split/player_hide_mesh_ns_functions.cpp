// Dauntless 1.14.7 — package player_hide_mesh_ns 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "player_hide_mesh_ns_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_player_hide_mesh_ns_C_ShouldHideChildComponent(void* self, struct SceneComponent* ChildComponent) {
    Params::player_hide_mesh_ns_C_ShouldHideChildComponent p{};
    p.ChildComponent = ChildComponent;
    if (!Runtime::Exec(self, "player_hide_mesh_ns_C", "ShouldHideChildComponent", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
