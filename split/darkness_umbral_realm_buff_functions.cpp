// Dauntless 1.14.7 — package darkness_umbral_realm_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "darkness_umbral_realm_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_darkness_umbral_realm_buff_C_ExecuteUbergraph_darkness_umbral_realm_buff(void* self, int32 EntryPoint) {
    Params::darkness_umbral_realm_buff_C_ExecuteUbergraph_darkness_umbral_realm_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "darkness_umbral_realm_buff_C", "ExecuteUbergraph_darkness_umbral_realm_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_darkness_umbral_realm_buff_C_AddPlayerMaterialVFX(void* self) {
    Runtime::Exec(self, "darkness_umbral_realm_buff_C", "AddPlayerMaterialVFX", nullptr, 0);
}

void Call_darkness_umbral_realm_buff_C_AuthDoDamageTick(void* self) {
    Runtime::Exec(self, "darkness_umbral_realm_buff_C", "AuthDoDamageTick", nullptr, 0);
}

void Call_darkness_umbral_realm_buff_C_AuthGrowStacks(void* self) {
    Runtime::Exec(self, "darkness_umbral_realm_buff_C", "AuthGrowStacks", nullptr, 0);
}

void Call_darkness_umbral_realm_buff_C_ExitRealm(void* self) {
    Runtime::Exec(self, "darkness_umbral_realm_buff_C", "ExitRealm", nullptr, 0);
}

void Call_darkness_umbral_realm_buff_C_ForceVoyageEnd(void* self) {
    Runtime::Exec(self, "darkness_umbral_realm_buff_C", "ForceVoyageEnd", nullptr, 0);
}

void Call_darkness_umbral_realm_buff_C_RemovePlayerMaterialVFX(void* self) {
    Runtime::Exec(self, "darkness_umbral_realm_buff_C", "RemovePlayerMaterialVFX", nullptr, 0);
}

void Call_darkness_umbral_realm_buff_C_RemoveVFXMaterials(void* self) {
    Runtime::Exec(self, "darkness_umbral_realm_buff_C", "RemoveVFXMaterials", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
