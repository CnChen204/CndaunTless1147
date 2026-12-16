// Dauntless 1.14.7 — package set_default_translate_warp_bts 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "set_default_translate_warp_bts_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_set_default_translate_warp_bts_C_ExecuteUbergraph_set_default_translate_warp_bts(void* self, int32 EntryPoint) {
    Params::set_default_translate_warp_bts_C_ExecuteUbergraph_set_default_translate_warp_bts p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "set_default_translate_warp_bts_C", "ExecuteUbergraph_set_default_translate_warp_bts", &p, (unsigned)sizeof(p))) return;
}

void Call_set_default_translate_warp_bts_C_ReceiveActivationAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::set_default_translate_warp_bts_C_ReceiveActivationAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "set_default_translate_warp_bts_C", "ReceiveActivationAI", &p, (unsigned)sizeof(p))) return;
}

void Call_set_default_translate_warp_bts_C_ReceiveDeactivationAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::set_default_translate_warp_bts_C_ReceiveDeactivationAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "set_default_translate_warp_bts_C", "ReceiveDeactivationAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
