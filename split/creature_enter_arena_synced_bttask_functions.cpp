// Dauntless 1.14.7 — package creature_enter_arena_synced_bttask 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "creature_enter_arena_synced_bttask_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_creature_enter_arena_synced_bttask_C_ExecuteUbergraph_creature_enter_arena_synced_bttask(void* self, int32 EntryPoint) {
    Params::creature_enter_arena_synced_bttask_C_ExecuteUbergraph_creature_enter_arena_synced_bttask p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "creature_enter_arena_synced_bttask_C", "ExecuteUbergraph_creature_enter_arena_synced_bttask", &p, (unsigned)sizeof(p))) return;
}

void Call_creature_enter_arena_synced_bttask_C_Internal_Execute(void* self, struct Pawn* ControlledPawn) {
    Params::creature_enter_arena_synced_bttask_C_Internal_Execute p{};
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "creature_enter_arena_synced_bttask_C", "Internal_Execute", &p, (unsigned)sizeof(p))) return;
}

void Call_creature_enter_arena_synced_bttask_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::creature_enter_arena_synced_bttask_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "creature_enter_arena_synced_bttask_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
