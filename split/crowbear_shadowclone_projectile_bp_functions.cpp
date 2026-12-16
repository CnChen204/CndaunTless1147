// Dauntless 1.14.7 — package crowbear_shadowclone_projectile_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "crowbear_shadowclone_projectile_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_crowbear_shadowclone_projectile_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> State, TEnumAsByte<Ebehemoth_state_event> What_Happened) {
    Params::crowbear_shadowclone_projectile_bp_C_BehemothStateChanged p{};
    p.State = State;
    p.What_Happened = What_Happened;
    if (!Runtime::Exec(self, "crowbear_shadowclone_projectile_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_shadowclone_projectile_bp_C_ExecuteUbergraph_crowbear_shadowclone_projectile_bp(void* self, int32 EntryPoint) {
    Params::crowbear_shadowclone_projectile_bp_C_ExecuteUbergraph_crowbear_shadowclone_projectile_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "crowbear_shadowclone_projectile_bp_C", "ExecuteUbergraph_crowbear_shadowclone_projectile_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_shadowclone_projectile_bp_C_ReceiveAnyDamage(void* self, float Damage, struct DamageType* DamageType, struct Controller* InstigatedBy, struct Actor* DamageCauser) {
    Params::crowbear_shadowclone_projectile_bp_C_ReceiveAnyDamage p{};
    p.Damage = Damage;
    p.DamageType_ = DamageType;
    p.InstigatedBy = InstigatedBy;
    p.DamageCauser = DamageCauser;
    if (!Runtime::Exec(self, "crowbear_shadowclone_projectile_bp_C", "ReceiveAnyDamage", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
