// Dauntless 1.14.7 — package thunderbird_global_tesla_tower_proj 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "thunderbird_global_tesla_tower_proj_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_thunderbird_global_tesla_tower_proj_C_ExecuteUbergraph_thunderbird_global_tesla_tower_proj(void* self, int32 EntryPoint) {
    Params::thunderbird_global_tesla_tower_proj_C_ExecuteUbergraph_thunderbird_global_tesla_tower_proj p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "thunderbird_global_tesla_tower_proj_C", "ExecuteUbergraph_thunderbird_global_tesla_tower_proj", &p, (unsigned)sizeof(p))) return;
}

void Call_thunderbird_global_tesla_tower_proj_C_Find_Nearest(void* self, float Base, TArray<Actor*>& Array, FVector Pos1, struct Actor*& ClosestActor, float& DistSqr) {
    Params::thunderbird_global_tesla_tower_proj_C_Find_Nearest p{};
    p.Base = Base;
    p.Array = Array;
    p.Pos1 = Pos1;
    p.ClosestActor = ClosestActor;
    p.DistSqr = DistSqr;
    if (!Runtime::Exec(self, "thunderbird_global_tesla_tower_proj_C", "Find Nearest", &p, (unsigned)sizeof(p))) return;
    Array = p.Array;
    ClosestActor = p.ClosestActor;
    DistSqr = p.DistSqr;
}

void Call_thunderbird_global_tesla_tower_proj_C_AuthActivateTeslas(void* self) {
    Runtime::Exec(self, "thunderbird_global_tesla_tower_proj_C", "AuthActivateTeslas", nullptr, 0);
}

void Call_thunderbird_global_tesla_tower_proj_C_Fire(void* self) {
    Runtime::Exec(self, "thunderbird_global_tesla_tower_proj_C", "Fire", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
