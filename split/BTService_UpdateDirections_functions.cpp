// Dauntless 1.14.7 — package BTService_UpdateDirections 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BTService_UpdateDirections_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_BTService_UpdateDirections_C_ExecuteUbergraph_BTService_UpdateDirections(void* self, int32 EntryPoint) {
    Params::BTService_UpdateDirections_C_ExecuteUbergraph_BTService_UpdateDirections p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "BTService_UpdateDirections_C", "ExecuteUbergraph_BTService_UpdateDirections", &p, (unsigned)sizeof(p))) return;
}

void Call_BTService_UpdateDirections_C_ReceiveTickAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn, float DeltaSeconds) {
    Params::BTService_UpdateDirections_C_ReceiveTickAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "BTService_UpdateDirections_C", "ReceiveTickAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
