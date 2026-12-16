// Dauntless 1.14.7 — package distance_from_target_service 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "distance_from_target_service_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_distance_from_target_service_C_ExecuteUbergraph_distance_from_target_service(void* self, int32 EntryPoint) {
    Params::distance_from_target_service_C_ExecuteUbergraph_distance_from_target_service p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "distance_from_target_service_C", "ExecuteUbergraph_distance_from_target_service", &p, (unsigned)sizeof(p))) return;
}

void Call_distance_from_target_service_C_ReceiveTickAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn, float DeltaSeconds) {
    Params::distance_from_target_service_C_ReceiveTickAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "distance_from_target_service_C", "ReceiveTickAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
