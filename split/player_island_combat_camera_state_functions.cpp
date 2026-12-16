// Dauntless 1.14.7 — package player_island_combat_camera_state 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "player_island_combat_camera_state_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_player_island_combat_camera_state_C_ReceiveEvaluateEntryConditions(void* self) {
    Params::player_island_combat_camera_state_C_ReceiveEvaluateEntryConditions p{};
    if (!Runtime::Exec(self, "player_island_combat_camera_state_C", "ReceiveEvaluateEntryConditions", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

EPhxCameraStateNumericPropertyOperation Call_player_island_combat_camera_state_C_ReceiveGetDesiredSpringArmLength(void* self, float& SpringArmLength) {
    Params::player_island_combat_camera_state_C_ReceiveGetDesiredSpringArmLength p{};
    p.SpringArmLength = SpringArmLength;
    if (!Runtime::Exec(self, "player_island_combat_camera_state_C", "ReceiveGetDesiredSpringArmLength", &p, (unsigned)sizeof(p))) return {};
    SpringArmLength = p.SpringArmLength;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
