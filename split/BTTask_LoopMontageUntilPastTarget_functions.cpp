// Dauntless 1.14.7 — package BTTask_LoopMontageUntilPastTarget 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BTTask_LoopMontageUntilPastTarget_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_BTTask_LoopMontageUntilPastTarget_C_CollisionCheck(void* self, bool& ShouldStop) {
    Params::BTTask_LoopMontageUntilPastTarget_C_CollisionCheck p{};
    p.ShouldStop = ShouldStop;
    if (!Runtime::Exec(self, "BTTask_LoopMontageUntilPastTarget_C", "CollisionCheck", &p, (unsigned)sizeof(p))) return;
    ShouldStop = p.ShouldStop;
}

void Call_BTTask_LoopMontageUntilPastTarget_C_ExecuteUbergraph_BTTask_LoopMontageUntilPastTarget(void* self, int32 EntryPoint) {
    Params::BTTask_LoopMontageUntilPastTarget_C_ExecuteUbergraph_BTTask_LoopMontageUntilPastTarget p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "BTTask_LoopMontageUntilPastTarget_C", "ExecuteUbergraph_BTTask_LoopMontageUntilPastTarget", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_LoopMontageUntilPastTarget_C_ReceiveAbortAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::BTTask_LoopMontageUntilPastTarget_C_ReceiveAbortAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "BTTask_LoopMontageUntilPastTarget_C", "ReceiveAbortAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_LoopMontageUntilPastTarget_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::BTTask_LoopMontageUntilPastTarget_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "BTTask_LoopMontageUntilPastTarget_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_LoopMontageUntilPastTarget_C_ReceiveTickAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn, float DeltaSeconds) {
    Params::BTTask_LoopMontageUntilPastTarget_C_ReceiveTickAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "BTTask_LoopMontageUntilPastTarget_C", "ReceiveTickAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
