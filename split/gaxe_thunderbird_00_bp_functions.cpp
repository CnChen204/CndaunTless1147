// Dauntless 1.14.7 — package gaxe_thunderbird_00_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "gaxe_thunderbird_00_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_gaxe_thunderbird_00_bp_C_ExecuteUbergraph_gaxe_thunderbird_00_bp(void* self, int32 EntryPoint) {
    Params::gaxe_thunderbird_00_bp_C_ExecuteUbergraph_gaxe_thunderbird_00_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "gaxe_thunderbird_00_bp_C", "ExecuteUbergraph_gaxe_thunderbird_00_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_gaxe_thunderbird_00_bp_C_OnSheatheChanged(void* self, EWeaponSheatheState SheatheState) {
    Params::gaxe_thunderbird_00_bp_C_OnSheatheChanged p{};
    p.SheatheState = SheatheState;
    if (!Runtime::Exec(self, "gaxe_thunderbird_00_bp_C", "OnSheatheChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_gaxe_thunderbird_00_bp_C_UnsheatheVFX_Multi(void* self) {
    Runtime::Exec(self, "gaxe_thunderbird_00_bp_C", "UnsheatheVFX_Multi", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
