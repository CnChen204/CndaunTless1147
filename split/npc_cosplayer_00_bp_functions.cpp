// Dauntless 1.14.7 — package npc_cosplayer_00_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "npc_cosplayer_00_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_npc_cosplayer_00_bp_C_getWeaponTypeByString(void* self, FString WeaponClassName, TEnumAsByte<Eweapon_type_enum>& Output_Get) {
    Params::npc_cosplayer_00_bp_C_getWeaponTypeByString p{};
    p.WeaponClassName = WeaponClassName;
    p.Output_Get = Output_Get;
    if (!Runtime::Exec(self, "npc_cosplayer_00_bp_C", "getWeaponTypeByString", &p, (unsigned)sizeof(p))) return;
    Output_Get = p.Output_Get;
}

} // namespace Call
} // namespace CndaunTless
