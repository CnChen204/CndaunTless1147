// Dauntless 1.14.7 — package global_combat_text_pool 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "global_combat_text_pool_functions.hpp"

namespace CndaunTless {
namespace Call {

struct ArchonCombatTextWidgetComponent* Call_global_combat_text_pool_C_SpawnCombatTextWidgetComponent(void* self) {
    Params::global_combat_text_pool_C_SpawnCombatTextWidgetComponent p{};
    if (!Runtime::Exec(self, "global_combat_text_pool_C", "SpawnCombatTextWidgetComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
