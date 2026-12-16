// Dauntless 1.14.7 — package wait_for_past_target_bttask 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "wait_for_past_target_bttask_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_wait_for_past_target_bttask_C_ExecuteUbergraph_wait_for_past_target_bttask(void* self, int32 EntryPoint) {
    Params::wait_for_past_target_bttask_C_ExecuteUbergraph_wait_for_past_target_bttask p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "wait_for_past_target_bttask_C", "ExecuteUbergraph_wait_for_past_target_bttask", &p, (unsigned)sizeof(p))) return;
}

void Call_wait_for_past_target_bttask_C_Finish(void* self, bool Success) {
    Params::wait_for_past_target_bttask_C_Finish p{};
    p.Success = Success;
    if (!Runtime::Exec(self, "wait_for_past_target_bttask_C", "Finish", &p, (unsigned)sizeof(p))) return;
}

void Call_wait_for_past_target_bttask_C_IsPastTarget(void* self, struct Pawn* Pawn, FVector TargetPos, bool& PastTarget, bool& GoingToCollide) {
    Params::wait_for_past_target_bttask_C_IsPastTarget p{};
    p.Pawn_ = Pawn;
    p.TargetPos = TargetPos;
    p.PastTarget = PastTarget;
    p.GoingToCollide = GoingToCollide;
    if (!Runtime::Exec(self, "wait_for_past_target_bttask_C", "IsPastTarget", &p, (unsigned)sizeof(p))) return;
    PastTarget = p.PastTarget;
    GoingToCollide = p.GoingToCollide;
}

void Call_wait_for_past_target_bttask_C_ReceiveAbortAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::wait_for_past_target_bttask_C_ReceiveAbortAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "wait_for_past_target_bttask_C", "ReceiveAbortAI", &p, (unsigned)sizeof(p))) return;
}

void Call_wait_for_past_target_bttask_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::wait_for_past_target_bttask_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "wait_for_past_target_bttask_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

void Call_wait_for_past_target_bttask_C_ReceiveTickAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn, float DeltaSeconds) {
    Params::wait_for_past_target_bttask_C_ReceiveTickAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "wait_for_past_target_bttask_C", "ReceiveTickAI", &p, (unsigned)sizeof(p))) return;
}

void Call_wait_for_past_target_bttask_C_WillCollideWithTerrain(void* self, struct Actor* ParentActor, bool& ShouldStop) {
    Params::wait_for_past_target_bttask_C_WillCollideWithTerrain p{};
    p.ParentActor = ParentActor;
    p.ShouldStop = ShouldStop;
    if (!Runtime::Exec(self, "wait_for_past_target_bttask_C", "WillCollideWithTerrain", &p, (unsigned)sizeof(p))) return;
    ShouldStop = p.ShouldStop;
}

void Call_wait_for_past_target_bttask_C_QueuedTurn(void* self) {
    Runtime::Exec(self, "wait_for_past_target_bttask_C", "QueuedTurn", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
