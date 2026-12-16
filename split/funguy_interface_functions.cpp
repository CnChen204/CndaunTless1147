// Dauntless 1.14.7 — package funguy_interface 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "funguy_interface_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_funguy_interface_C_GetLifestealMultiplier(void* self, float& Multiplier) {
    Params::funguy_interface_C_GetLifestealMultiplier p{};
    p.Multiplier = Multiplier;
    if (!Runtime::Exec(self, "funguy_interface_C", "GetLifestealMultiplier", &p, (unsigned)sizeof(p))) return;
    Multiplier = p.Multiplier;
}

void Call_funguy_interface_C_RecordHealing(void* self, float HealAmount) {
    Params::funguy_interface_C_RecordHealing p{};
    p.HealAmount = HealAmount;
    if (!Runtime::Exec(self, "funguy_interface_C", "RecordHealing", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_interface_C_SetRootWallVisibility(void* self, bool Visibility) {
    Params::funguy_interface_C_SetRootWallVisibility p{};
    p.Visibility = Visibility;
    if (!Runtime::Exec(self, "funguy_interface_C", "SetRootWallVisibility", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_interface_C_StartAetherHealingState(void* self) {
    Runtime::Exec(self, "funguy_interface_C", "StartAetherHealingState", nullptr, 0);
}

void Call_funguy_interface_C_StartCombatEnter(void* self) {
    Runtime::Exec(self, "funguy_interface_C", "StartCombatEnter", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
