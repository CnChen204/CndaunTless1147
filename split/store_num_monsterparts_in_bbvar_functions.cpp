// Dauntless 1.14.7 — package store_num_monsterparts_in_bbvar 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "store_num_monsterparts_in_bbvar_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_store_num_monsterparts_in_bbvar_C_ExecuteUbergraph_store_num_monsterparts_in_bbvar(void* self, int32 EntryPoint) {
    Params::store_num_monsterparts_in_bbvar_C_ExecuteUbergraph_store_num_monsterparts_in_bbvar p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "store_num_monsterparts_in_bbvar_C", "ExecuteUbergraph_store_num_monsterparts_in_bbvar", &p, (unsigned)sizeof(p))) return;
}

void Call_store_num_monsterparts_in_bbvar_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::store_num_monsterparts_in_bbvar_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "store_num_monsterparts_in_bbvar_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
