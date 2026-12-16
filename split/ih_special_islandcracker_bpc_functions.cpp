// Dauntless 1.14.7 — package ih_special_islandcracker_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ih_special_islandcracker_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ih_special_islandcracker_bpc_C_ExecuteUbergraph_ih_special_islandcracker_bpc(void* self, int32 EntryPoint) {
    Params::ih_special_islandcracker_bpc_C_ExecuteUbergraph_ih_special_islandcracker_bpc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ih_special_islandcracker_bpc_C", "ExecuteUbergraph_ih_special_islandcracker_bpc", &p, (unsigned)sizeof(p))) return;
}

void Call_ih_special_islandcracker_bpc_C_FindCrackTransform(void* self, FTransform& Transform) {
    Params::ih_special_islandcracker_bpc_C_FindCrackTransform p{};
    p.Transform = Transform;
    if (!Runtime::Exec(self, "ih_special_islandcracker_bpc_C", "FindCrackTransform", &p, (unsigned)sizeof(p))) return;
    Transform = p.Transform;
}

void Call_ih_special_islandcracker_bpc_C_WeaponPartChargeLevelChanged(void* self, int32 PreviousChargeLevel, int32 NewChargeLevel) {
    Params::ih_special_islandcracker_bpc_C_WeaponPartChargeLevelChanged p{};
    p.PreviousChargeLevel = PreviousChargeLevel;
    p.NewChargeLevel = NewChargeLevel;
    if (!Runtime::Exec(self, "ih_special_islandcracker_bpc_C", "WeaponPartChargeLevelChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_ih_special_islandcracker_bpc_C_OnWeaponPartUnequipped(void* self) {
    Runtime::Exec(self, "ih_special_islandcracker_bpc_C", "OnWeaponPartUnequipped", nullptr, 0);
}

void Call_ih_special_islandcracker_bpc_C_SpawnAOE(void* self) {
    Runtime::Exec(self, "ih_special_islandcracker_bpc_C", "SpawnAOE", nullptr, 0);
}

void Call_ih_special_islandcracker_bpc_C_Start_AudioVFX(void* self) {
    Runtime::Exec(self, "ih_special_islandcracker_bpc_C", "Start_AudioVFX", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
