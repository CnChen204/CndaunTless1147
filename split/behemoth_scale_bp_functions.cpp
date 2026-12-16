// Dauntless 1.14.7 — package behemoth_scale_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "behemoth_scale_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_behemoth_scale_bp_C_CanDamageScale(void* self, struct DamageType* DamageType, struct Controller* Controller, struct Actor* DamageCauser, bool& CanDamage) {
    Params::behemoth_scale_bp_C_CanDamageScale p{};
    p.DamageType_ = DamageType;
    p.Controller_ = Controller;
    p.DamageCauser = DamageCauser;
    p.CanDamage = CanDamage;
    if (!Runtime::Exec(self, "behemoth_scale_bp_C", "CanDamageScale", &p, (unsigned)sizeof(p))) return;
    CanDamage = p.CanDamage;
}

void Call_behemoth_scale_bp_C_ExecuteUbergraph_behemoth_scale_bp(void* self, int32 EntryPoint) {
    Params::behemoth_scale_bp_C_ExecuteUbergraph_behemoth_scale_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "behemoth_scale_bp_C", "ExecuteUbergraph_behemoth_scale_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_scale_bp_C_ReceiveAnyDamage(void* self, float Damage, struct DamageType* DamageType, struct Controller* InstigatedBy, struct Actor* DamageCauser) {
    Params::behemoth_scale_bp_C_ReceiveAnyDamage p{};
    p.Damage = Damage;
    p.DamageType_ = DamageType;
    p.InstigatedBy = InstigatedBy;
    p.DamageCauser = DamageCauser;
    if (!Runtime::Exec(self, "behemoth_scale_bp_C", "ReceiveAnyDamage", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_scale_bp_C_ActivateScaleCollision(void* self) {
    Runtime::Exec(self, "behemoth_scale_bp_C", "ActivateScaleCollision", nullptr, 0);
}

void Call_behemoth_scale_bp_C_DeactivateScaleCollision(void* self) {
    Runtime::Exec(self, "behemoth_scale_bp_C", "DeactivateScaleCollision", nullptr, 0);
}

void Call_behemoth_scale_bp_C_OnRep_Active(void* self) {
    Runtime::Exec(self, "behemoth_scale_bp_C", "OnRep_Active", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
