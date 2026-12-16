// Dauntless 1.14.7 — package moonface_alpha_gust_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "moonface_alpha_gust_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_moonface_alpha_gust_bp_C_ExecuteUbergraph_moonface_alpha_gust_bp(void* self, int32 EntryPoint) {
    Params::moonface_alpha_gust_bp_C_ExecuteUbergraph_moonface_alpha_gust_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "moonface_alpha_gust_bp_C", "ExecuteUbergraph_moonface_alpha_gust_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_moonface_alpha_gust_bp_C_ProjectileExploded(void* self, FVector ExplosionLocation, EProjectileExplodeType ExplodeType) {
    Params::moonface_alpha_gust_bp_C_ProjectileExploded p{};
    p.ExplosionLocation = ExplosionLocation;
    p.ExplodeType = ExplodeType;
    if (!Runtime::Exec(self, "moonface_alpha_gust_bp_C", "ProjectileExploded", &p, (unsigned)sizeof(p))) return;
}

void Call_moonface_alpha_gust_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::moonface_alpha_gust_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "moonface_alpha_gust_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_moonface_alpha_gust_bp_C_SpawnVines(void* self) {
    Runtime::Exec(self, "moonface_alpha_gust_bp_C", "SpawnVines", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
