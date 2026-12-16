// Dauntless 1.14.7 — package BTTask_LoopMontageUntil 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BTTask_LoopMontageUntil_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_BTTask_LoopMontageUntil_C_CollisionCheck(void* self, bool& ShouldStop) {
    Params::BTTask_LoopMontageUntil_C_CollisionCheck p{};
    p.ShouldStop = ShouldStop;
    if (!Runtime::Exec(self, "BTTask_LoopMontageUntil_C", "CollisionCheck", &p, (unsigned)sizeof(p))) return;
    ShouldStop = p.ShouldStop;
}

void Call_BTTask_LoopMontageUntil_C_EndTask(void* self, bool Succeeded) {
    Params::BTTask_LoopMontageUntil_C_EndTask p{};
    p.Succeeded = Succeeded;
    if (!Runtime::Exec(self, "BTTask_LoopMontageUntil_C", "EndTask", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_LoopMontageUntil_C_ExecuteUbergraph_BTTask_LoopMontageUntil(void* self, int32 EntryPoint) {
    Params::BTTask_LoopMontageUntil_C_ExecuteUbergraph_BTTask_LoopMontageUntil p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "BTTask_LoopMontageUntil_C", "ExecuteUbergraph_BTTask_LoopMontageUntil", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_LoopMontageUntil_C_MontageEnded(void* self, struct AnimMontage* Montage, bool bInterrupted) {
    Params::BTTask_LoopMontageUntil_C_MontageEnded p{};
    p.Montage = Montage;
    p.bInterrupted = bInterrupted;
    if (!Runtime::Exec(self, "BTTask_LoopMontageUntil_C", "MontageEnded", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_LoopMontageUntil_C_ReceiveAbortAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::BTTask_LoopMontageUntil_C_ReceiveAbortAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "BTTask_LoopMontageUntil_C", "ReceiveAbortAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_LoopMontageUntil_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::BTTask_LoopMontageUntil_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "BTTask_LoopMontageUntil_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_LoopMontageUntil_C_ReceiveTickAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn, float DeltaSeconds) {
    Params::BTTask_LoopMontageUntil_C_ReceiveTickAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "BTTask_LoopMontageUntil_C", "ReceiveTickAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_LoopMontageUntil_C_ExitMontage(void* self) {
    Runtime::Exec(self, "BTTask_LoopMontageUntil_C", "ExitMontage", nullptr, 0);
}

void Call_BTTask_LoopMontageUntil_C_StopLooping(void* self) {
    Runtime::Exec(self, "BTTask_LoopMontageUntil_C", "StopLooping", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
