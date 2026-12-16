// Dauntless 1.14.7 — package paper_radiant_orbiting_close_projectile 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "paper_radiant_orbiting_close_projectile_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_paper_radiant_orbiting_close_projectile_C_ExecuteUbergraph_paper_radiant_orbiting_close_projectile(void* self, int32 EntryPoint) {
    Params::paper_radiant_orbiting_close_projectile_C_ExecuteUbergraph_paper_radiant_orbiting_close_projectile p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "paper_radiant_orbiting_close_projectile_C", "ExecuteUbergraph_paper_radiant_orbiting_close_projectile", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_radiant_orbiting_close_projectile_C_OnBehemothDeath(void* self, struct ArchonBehemoth* Behemoth) {
    Params::paper_radiant_orbiting_close_projectile_C_OnBehemothDeath p{};
    p.Behemoth = Behemoth;
    if (!Runtime::Exec(self, "paper_radiant_orbiting_close_projectile_C", "OnBehemothDeath", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_radiant_orbiting_close_projectile_C_ProjectileExploded(void* self, FVector ExplosionLocation, EProjectileExplodeType ExplodeType) {
    Params::paper_radiant_orbiting_close_projectile_C_ProjectileExploded p{};
    p.ExplosionLocation = ExplosionLocation;
    p.ExplodeType = ExplodeType;
    if (!Runtime::Exec(self, "paper_radiant_orbiting_close_projectile_C", "ProjectileExploded", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_radiant_orbiting_close_projectile_C_SFX_OnSpawn(void* self) {
    Runtime::Exec(self, "paper_radiant_orbiting_close_projectile_C", "SFX_OnSpawn", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
