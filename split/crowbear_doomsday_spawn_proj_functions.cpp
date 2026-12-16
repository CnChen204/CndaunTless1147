// Dauntless 1.14.7 — package crowbear_doomsday_spawn_proj 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "crowbear_doomsday_spawn_proj_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_crowbear_doomsday_spawn_proj_C_ExecuteUbergraph_crowbear_doomsday_spawn_proj(void* self, int32 EntryPoint) {
    Params::crowbear_doomsday_spawn_proj_C_ExecuteUbergraph_crowbear_doomsday_spawn_proj p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "crowbear_doomsday_spawn_proj_C", "ExecuteUbergraph_crowbear_doomsday_spawn_proj", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_doomsday_spawn_proj_C_ReceiveEndPlay(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::crowbear_doomsday_spawn_proj_C_ReceiveEndPlay p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "crowbear_doomsday_spawn_proj_C", "ReceiveEndPlay", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
