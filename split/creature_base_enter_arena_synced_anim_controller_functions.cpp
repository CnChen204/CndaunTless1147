// Dauntless 1.14.7 — package creature_base_enter_arena_synced_anim_controller 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "creature_base_enter_arena_synced_anim_controller_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_creature_base_enter_arena_synced_anim_controller_C_ExecuteUbergraph_creature_base_enter_arena_synced_anim_controller(void* self, int32 EntryPoint) {
    Params::creature_base_enter_arena_synced_anim_controller_C_ExecuteUbergraph_creature_base_enter_arena_synced_anim_controller p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "creature_base_enter_arena_synced_anim_controller_C", "ExecuteUbergraph_creature_base_enter_arena_synced_anim_controller", &p, (unsigned)sizeof(p))) return;
}

void Call_creature_base_enter_arena_synced_anim_controller_C_ReceiveOnTick(void* self, float DeltaTime) {
    Params::creature_base_enter_arena_synced_anim_controller_C_ReceiveOnTick p{};
    p.DeltaTime = DeltaTime;
    if (!Runtime::Exec(self, "creature_base_enter_arena_synced_anim_controller_C", "ReceiveOnTick", &p, (unsigned)sizeof(p))) return;
}

void Call_creature_base_enter_arena_synced_anim_controller_C_Internal_EnterArena(void* self) {
    Runtime::Exec(self, "creature_base_enter_arena_synced_anim_controller_C", "Internal_EnterArena", nullptr, 0);
}

void Call_creature_base_enter_arena_synced_anim_controller_C_Multicast_Enter_Arena(void* self) {
    Runtime::Exec(self, "creature_base_enter_arena_synced_anim_controller_C", "Multicast Enter Arena", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
