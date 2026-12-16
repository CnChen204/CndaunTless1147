// Dauntless 1.14.7 — package escalation_shield_sphere_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_shield_sphere_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_shield_sphere_buff_C_DoDistanceCheck(void* self, bool& DistanceCheckPassed) {
    Params::escalation_shield_sphere_buff_C_DoDistanceCheck p{};
    p.DistanceCheckPassed = DistanceCheckPassed;
    if (!Runtime::Exec(self, "escalation_shield_sphere_buff_C", "DoDistanceCheck", &p, (unsigned)sizeof(p))) return;
    DistanceCheckPassed = p.DistanceCheckPassed;
}

void Call_escalation_shield_sphere_buff_C_ExecuteUbergraph_escalation_shield_sphere_buff(void* self, int32 EntryPoint) {
    Params::escalation_shield_sphere_buff_C_ExecuteUbergraph_escalation_shield_sphere_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_shield_sphere_buff_C", "ExecuteUbergraph_escalation_shield_sphere_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_shield_sphere_buff_C_OnCombatStateChange(void* self, bool IsAnyBehemothInCombat) {
    Params::escalation_shield_sphere_buff_C_OnCombatStateChange p{};
    p.IsAnyBehemothInCombat = IsAnyBehemothInCombat;
    if (!Runtime::Exec(self, "escalation_shield_sphere_buff_C", "OnCombatStateChange", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_shield_sphere_buff_C_Server_Request_Create(void* self, FVector LaunchDirection) {
    Params::escalation_shield_sphere_buff_C_Server_Request_Create p{};
    p.LaunchDirection = LaunchDirection;
    if (!Runtime::Exec(self, "escalation_shield_sphere_buff_C", "Server_Request Create", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_shield_sphere_buff_C_ShieldSpherePopped(void* self, struct escalation_shieldsphere_actor_C* ShieldSphere, struct Controller* Instigator) {
    Params::escalation_shield_sphere_buff_C_ShieldSpherePopped p{};
    p.ShieldSphere = ShieldSphere;
    p.Instigator = Instigator;
    if (!Runtime::Exec(self, "escalation_shield_sphere_buff_C", "ShieldSpherePopped", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_shield_sphere_buff_C_SpherePopped(void* self, struct Controller* Instigator, struct escalation_shieldsphere_actor_C* ShieldSphere) {
    Params::escalation_shield_sphere_buff_C_SpherePopped p{};
    p.Instigator = Instigator;
    p.ShieldSphere = ShieldSphere;
    if (!Runtime::Exec(self, "escalation_shield_sphere_buff_C", "SpherePopped", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_shield_sphere_buff_C_Activate_Pillar(void* self) {
    Runtime::Exec(self, "escalation_shield_sphere_buff_C", "Activate Pillar", nullptr, 0);
}

void Call_escalation_shield_sphere_buff_C_ShieldSphere_Activate_SFX(void* self) {
    Runtime::Exec(self, "escalation_shield_sphere_buff_C", "ShieldSphere_Activate_SFX", nullptr, 0);
}

void Call_escalation_shield_sphere_buff_C_StartCooldown(void* self) {
    Runtime::Exec(self, "escalation_shield_sphere_buff_C", "StartCooldown", nullptr, 0);
}

void Call_escalation_shield_sphere_buff_C_StartDistanceCheckTimer(void* self) {
    Runtime::Exec(self, "escalation_shield_sphere_buff_C", "StartDistanceCheckTimer", nullptr, 0);
}

void Call_escalation_shield_sphere_buff_C_StopDistanceCheckTimer(void* self) {
    Runtime::Exec(self, "escalation_shield_sphere_buff_C", "StopDistanceCheckTimer", nullptr, 0);
}

void Call_escalation_shield_sphere_buff_C_TryDistanceCheck(void* self) {
    Runtime::Exec(self, "escalation_shield_sphere_buff_C", "TryDistanceCheck", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
