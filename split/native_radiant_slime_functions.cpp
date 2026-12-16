// Dauntless 1.14.7 — package native_radiant_slime 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "native_radiant_slime_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_native_radiant_slime_C_ExecuteUbergraph_native_radiant_slime(void* self, int32 EntryPoint) {
    Params::native_radiant_slime_C_ExecuteUbergraph_native_radiant_slime p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "native_radiant_slime_C", "ExecuteUbergraph_native_radiant_slime", &p, (unsigned)sizeof(p))) return;
}

void Call_native_radiant_slime_C_PlayerTouchedSlime(void* self, struct Actor* PlayerCharacter) {
    Params::native_radiant_slime_C_PlayerTouchedSlime p{};
    p.PlayerCharacter = PlayerCharacter;
    if (!Runtime::Exec(self, "native_radiant_slime_C", "PlayerTouchedSlime", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
