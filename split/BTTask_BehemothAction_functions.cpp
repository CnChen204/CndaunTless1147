// Dauntless 1.14.7 — package BTTask_BehemothAction 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BTTask_BehemothAction_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_BTTask_BehemothAction_C_ExecuteUbergraph_BTTask_BehemothAction(void* self, int32 EntryPoint) {
    Params::BTTask_BehemothAction_C_ExecuteUbergraph_BTTask_BehemothAction p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "BTTask_BehemothAction_C", "ExecuteUbergraph_BTTask_BehemothAction", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_BehemothAction_C_Finish(void* self, bool Success) {
    Params::BTTask_BehemothAction_C_Finish p{};
    p.Success = Success;
    if (!Runtime::Exec(self, "BTTask_BehemothAction_C", "Finish", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_BehemothAction_C_OnMontageBlendingOut_Event_0(void* self, struct AnimMontage* Montage, bool bInterrupted) {
    Params::BTTask_BehemothAction_C_OnMontageBlendingOut_Event_0 p{};
    p.Montage = Montage;
    p.bInterrupted = bInterrupted;
    if (!Runtime::Exec(self, "BTTask_BehemothAction_C", "OnMontageBlendingOut_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_BehemothAction_C_ReceiveAbortAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::BTTask_BehemothAction_C_ReceiveAbortAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "BTTask_BehemothAction_C", "ReceiveAbortAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_BehemothAction_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::BTTask_BehemothAction_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "BTTask_BehemothAction_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_BehemothAction_C_ReceiveTickAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn, float DeltaSeconds) {
    Params::BTTask_BehemothAction_C_ReceiveTickAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "BTTask_BehemothAction_C", "ReceiveTickAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_BehemothAction_C_Event_EarlyOut(void* self) {
    Runtime::Exec(self, "BTTask_BehemothAction_C", "Event_EarlyOut", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
