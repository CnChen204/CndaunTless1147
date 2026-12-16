// Dauntless 1.14.7 — package show_moveto_bts 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "show_moveto_bts_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_show_moveto_bts_C_ExecuteUbergraph_show_moveto_bts(void* self, int32 EntryPoint) {
    Params::show_moveto_bts_C_ExecuteUbergraph_show_moveto_bts p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "show_moveto_bts_C", "ExecuteUbergraph_show_moveto_bts", &p, (unsigned)sizeof(p))) return;
}

void Call_show_moveto_bts_C_ReceiveTickAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn, float DeltaSeconds) {
    Params::show_moveto_bts_C_ReceiveTickAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "show_moveto_bts_C", "ReceiveTickAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
