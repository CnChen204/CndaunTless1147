// Dauntless 1.14.7 — package set_behemoth_loco_mode_btdeco 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "set_behemoth_loco_mode_btdeco_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_set_behemoth_loco_mode_btdeco_C_ExecuteUbergraph_set_behemoth_loco_mode_btdeco(void* self, int32 EntryPoint) {
    Params::set_behemoth_loco_mode_btdeco_C_ExecuteUbergraph_set_behemoth_loco_mode_btdeco p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "set_behemoth_loco_mode_btdeco_C", "ExecuteUbergraph_set_behemoth_loco_mode_btdeco", &p, (unsigned)sizeof(p))) return;
}

bool Call_set_behemoth_loco_mode_btdeco_C_PerformConditionCheckAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::set_behemoth_loco_mode_btdeco_C_PerformConditionCheckAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "set_behemoth_loco_mode_btdeco_C", "PerformConditionCheckAI", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_set_behemoth_loco_mode_btdeco_C_ReceiveObserverActivatedAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::set_behemoth_loco_mode_btdeco_C_ReceiveObserverActivatedAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "set_behemoth_loco_mode_btdeco_C", "ReceiveObserverActivatedAI", &p, (unsigned)sizeof(p))) return;
}

void Call_set_behemoth_loco_mode_btdeco_C_ReceiveObserverDeactivatedAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::set_behemoth_loco_mode_btdeco_C_ReceiveObserverDeactivatedAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "set_behemoth_loco_mode_btdeco_C", "ReceiveObserverDeactivatedAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
