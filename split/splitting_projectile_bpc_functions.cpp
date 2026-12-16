// Dauntless 1.14.7 — package splitting_projectile_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "splitting_projectile_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_splitting_projectile_bpc_C_ExecuteUbergraph_splitting_projectile_bpc(void* self, int32 EntryPoint) {
    Params::splitting_projectile_bpc_C_ExecuteUbergraph_splitting_projectile_bpc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "splitting_projectile_bpc_C", "ExecuteUbergraph_splitting_projectile_bpc", &p, (unsigned)sizeof(p))) return;
}

void Call_splitting_projectile_bpc_C_AuthSplit(void* self) {
    Runtime::Exec(self, "splitting_projectile_bpc_C", "AuthSplit", nullptr, 0);
}

void Call_splitting_projectile_bpc_C_ValidateComponent(void* self) {
    Runtime::Exec(self, "splitting_projectile_bpc_C", "ValidateComponent", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
