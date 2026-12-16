// Dauntless 1.14.7 — package native_slime_zone 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "native_slime_zone_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_native_slime_zone_C_ExecuteUbergraph_native_slime_zone(void* self, int32 EntryPoint) {
    Params::native_slime_zone_C_ExecuteUbergraph_native_slime_zone p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "native_slime_zone_C", "ExecuteUbergraph_native_slime_zone", &p, (unsigned)sizeof(p))) return;
}

void Call_native_slime_zone_C_PlayerTouchedSlime(void* self, struct Actor* PlayerCharacter) {
    Params::native_slime_zone_C_PlayerTouchedSlime p{};
    p.PlayerCharacter = PlayerCharacter;
    if (!Runtime::Exec(self, "native_slime_zone_C", "PlayerTouchedSlime", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
