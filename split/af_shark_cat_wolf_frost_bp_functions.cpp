// Dauntless 1.14.7 — package af_shark_cat_wolf_frost_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "af_shark_cat_wolf_frost_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_af_shark_cat_wolf_frost_bp_C_CheckForSwitchAnim(void* self, struct Actor* Actor, FName DamageTypeName, FDamageTableData& DamageData, FVector& HitDir, FHitResult& Hit, FGuid AttackID) {
    Params::af_shark_cat_wolf_frost_bp_C_CheckForSwitchAnim p{};
    p.Actor_ = Actor;
    p.DamageTypeName = DamageTypeName;
    p.DamageData = DamageData;
    p.HitDir = HitDir;
    p.Hit = Hit;
    p.AttackID = AttackID;
    if (!Runtime::Exec(self, "af_shark_cat_wolf_frost_bp_C", "CheckForSwitchAnim", &p, (unsigned)sizeof(p))) return;
    DamageData = p.DamageData;
    HitDir = p.HitDir;
    Hit = p.Hit;
}

void Call_af_shark_cat_wolf_frost_bp_C_ExecuteUbergraph_af_shark_cat_wolf_frost_bp(void* self, int32 EntryPoint) {
    Params::af_shark_cat_wolf_frost_bp_C_ExecuteUbergraph_af_shark_cat_wolf_frost_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "af_shark_cat_wolf_frost_bp_C", "ExecuteUbergraph_af_shark_cat_wolf_frost_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_af_shark_cat_wolf_frost_bp_C_SwitchAnim(void* self) {
    Runtime::Exec(self, "af_shark_cat_wolf_frost_bp_C", "SwitchAnim", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
