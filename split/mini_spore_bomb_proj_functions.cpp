// Dauntless 1.14.7 — package mini_spore_bomb_proj 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mini_spore_bomb_proj_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mini_spore_bomb_proj_C_ExecuteUbergraph_mini_spore_bomb_proj(void* self, int32 EntryPoint) {
    Params::mini_spore_bomb_proj_C_ExecuteUbergraph_mini_spore_bomb_proj p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mini_spore_bomb_proj_C", "ExecuteUbergraph_mini_spore_bomb_proj", &p, (unsigned)sizeof(p))) return;
}

void Call_mini_spore_bomb_proj_C_MultiRepMovement(void* self, FVector Loc, FVector vel) {
    Params::mini_spore_bomb_proj_C_MultiRepMovement p{};
    p.Loc = Loc;
    p.vel = vel;
    if (!Runtime::Exec(self, "mini_spore_bomb_proj_C", "MultiRepMovement", &p, (unsigned)sizeof(p))) return;
}

void Call_mini_spore_bomb_proj_C_CustomEvent_0(void* self) {
    Runtime::Exec(self, "mini_spore_bomb_proj_C", "CustomEvent_0", nullptr, 0);
}

void Call_mini_spore_bomb_proj_C_CustomEvent_1(void* self) {
    Runtime::Exec(self, "mini_spore_bomb_proj_C", "CustomEvent_1", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
