// Dauntless 1.14.7 — package mint_enter_arena_synced_anim_action 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mint_enter_arena_synced_anim_action_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mint_enter_arena_synced_anim_action_C_ExecuteUbergraph_mint_enter_arena_synced_anim_action(void* self, int32 EntryPoint) {
    Params::mint_enter_arena_synced_anim_action_C_ExecuteUbergraph_mint_enter_arena_synced_anim_action p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mint_enter_arena_synced_anim_action_C", "ExecuteUbergraph_mint_enter_arena_synced_anim_action", &p, (unsigned)sizeof(p))) return;
}

void Call_mint_enter_arena_synced_anim_action_C_ReceiveOnTick(void* self, float DeltaTime) {
    Params::mint_enter_arena_synced_anim_action_C_ReceiveOnTick p{};
    p.DeltaTime = DeltaTime;
    if (!Runtime::Exec(self, "mint_enter_arena_synced_anim_action_C", "ReceiveOnTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
