// Dauntless 1.14.7 — package creature_enter_arena_montage_action 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "creature_enter_arena_montage_action_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_creature_enter_arena_montage_action_C_ExecuteUbergraph_creature_enter_arena_montage_action(void* self, int32 EntryPoint) {
    Params::creature_enter_arena_montage_action_C_ExecuteUbergraph_creature_enter_arena_montage_action p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "creature_enter_arena_montage_action_C", "ExecuteUbergraph_creature_enter_arena_montage_action", &p, (unsigned)sizeof(p))) return;
}

void Call_creature_enter_arena_montage_action_C_InternalEnterArena(void* self) {
    Runtime::Exec(self, "creature_enter_arena_montage_action_C", "InternalEnterArena", nullptr, 0);
}

void Call_creature_enter_arena_montage_action_C_MulticastEnterArena(void* self) {
    Runtime::Exec(self, "creature_enter_arena_montage_action_C", "MulticastEnterArena", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
