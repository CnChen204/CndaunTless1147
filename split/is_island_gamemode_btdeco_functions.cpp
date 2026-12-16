// Dauntless 1.14.7 — package is_island_gamemode_btdeco 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "is_island_gamemode_btdeco_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_is_island_gamemode_btdeco_C_PerformConditionCheck(void* self, struct Actor* OwnerActor) {
    Params::is_island_gamemode_btdeco_C_PerformConditionCheck p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "is_island_gamemode_btdeco_C", "PerformConditionCheck", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
