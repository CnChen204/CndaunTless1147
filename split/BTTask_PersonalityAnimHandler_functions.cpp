// Dauntless 1.14.7 — package BTTask_PersonalityAnimHandler 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BTTask_PersonalityAnimHandler_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_BTTask_PersonalityAnimHandler_C_ExecuteUbergraph_BTTask_PersonalityAnimHandler(void* self, int32 EntryPoint) {
    Params::BTTask_PersonalityAnimHandler_C_ExecuteUbergraph_BTTask_PersonalityAnimHandler p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "BTTask_PersonalityAnimHandler_C", "ExecuteUbergraph_BTTask_PersonalityAnimHandler", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_PersonalityAnimHandler_C_ReceiveAbortAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::BTTask_PersonalityAnimHandler_C_ReceiveAbortAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "BTTask_PersonalityAnimHandler_C", "ReceiveAbortAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_PersonalityAnimHandler_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::BTTask_PersonalityAnimHandler_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "BTTask_PersonalityAnimHandler_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_PersonalityAnimHandler_C_ReceiveTickAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn, float DeltaSeconds) {
    Params::BTTask_PersonalityAnimHandler_C_ReceiveTickAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "BTTask_PersonalityAnimHandler_C", "ReceiveTickAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
