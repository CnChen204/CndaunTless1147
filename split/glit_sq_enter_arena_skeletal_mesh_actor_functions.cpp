// Dauntless 1.14.7 — package glit_sq_enter_arena_skeletal_mesh_actor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "glit_sq_enter_arena_skeletal_mesh_actor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_glit_sq_enter_arena_skeletal_mesh_actor_C_ExecuteUbergraph_glit_sq_enter_arena_skeletal_mesh_actor(void* self, int32 EntryPoint) {
    Params::glit_sq_enter_arena_skeletal_mesh_actor_C_ExecuteUbergraph_glit_sq_enter_arena_skeletal_mesh_actor p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "glit_sq_enter_arena_skeletal_mesh_actor_C", "ExecuteUbergraph_glit_sq_enter_arena_skeletal_mesh_actor", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
