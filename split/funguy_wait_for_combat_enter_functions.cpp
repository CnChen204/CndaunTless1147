// Dauntless 1.14.7 — package funguy_wait_for_combat_enter 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "funguy_wait_for_combat_enter_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_funguy_wait_for_combat_enter_C_ExecuteUbergraph_funguy_wait_for_combat_enter(void* self, int32 EntryPoint) {
    Params::funguy_wait_for_combat_enter_C_ExecuteUbergraph_funguy_wait_for_combat_enter p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "funguy_wait_for_combat_enter_C", "ExecuteUbergraph_funguy_wait_for_combat_enter", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_wait_for_combat_enter_C_Finish(void* self, bool Success) {
    Params::funguy_wait_for_combat_enter_C_Finish p{};
    p.Success = Success;
    if (!Runtime::Exec(self, "funguy_wait_for_combat_enter_C", "Finish", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_wait_for_combat_enter_C_OnMontageBlendingOut_Event_0(void* self, struct AnimMontage* Montage, bool bInterrupted) {
    Params::funguy_wait_for_combat_enter_C_OnMontageBlendingOut_Event_0 p{};
    p.Montage = Montage;
    p.bInterrupted = bInterrupted;
    if (!Runtime::Exec(self, "funguy_wait_for_combat_enter_C", "OnMontageBlendingOut_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_wait_for_combat_enter_C_ReceiveAbortAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::funguy_wait_for_combat_enter_C_ReceiveAbortAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "funguy_wait_for_combat_enter_C", "ReceiveAbortAI", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_wait_for_combat_enter_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::funguy_wait_for_combat_enter_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "funguy_wait_for_combat_enter_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_wait_for_combat_enter_C_PlayAnimation(void* self) {
    Runtime::Exec(self, "funguy_wait_for_combat_enter_C", "PlayAnimation", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
