// Dauntless 1.14.7 — package cooldown_btdeco 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "cooldown_btdeco_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_cooldown_btdeco_C_ExecuteUbergraph_cooldown_btdeco(void* self, int32 EntryPoint) {
    Params::cooldown_btdeco_C_ExecuteUbergraph_cooldown_btdeco p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "cooldown_btdeco_C", "ExecuteUbergraph_cooldown_btdeco", &p, (unsigned)sizeof(p))) return;
}

void Call_cooldown_btdeco_C_GetCooldownStartTime(void* self, struct BlackboardComponent* Blackboard, float& CooldownStartTime) {
    Params::cooldown_btdeco_C_GetCooldownStartTime p{};
    p.Blackboard = Blackboard;
    p.CooldownStartTime = CooldownStartTime;
    if (!Runtime::Exec(self, "cooldown_btdeco_C", "GetCooldownStartTime", &p, (unsigned)sizeof(p))) return;
    CooldownStartTime = p.CooldownStartTime;
}

void Call_cooldown_btdeco_C_GetNewCooldown(void* self, struct BlackboardComponent* Blackboard, float& NewCooldown) {
    Params::cooldown_btdeco_C_GetNewCooldown p{};
    p.Blackboard = Blackboard;
    p.NewCooldown = NewCooldown;
    if (!Runtime::Exec(self, "cooldown_btdeco_C", "GetNewCooldown", &p, (unsigned)sizeof(p))) return;
    NewCooldown = p.NewCooldown;
}

bool Call_cooldown_btdeco_C_PerformConditionCheckAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::cooldown_btdeco_C_PerformConditionCheckAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "cooldown_btdeco_C", "PerformConditionCheckAI", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_cooldown_btdeco_C_ReceiveObserverActivatedAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::cooldown_btdeco_C_ReceiveObserverActivatedAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "cooldown_btdeco_C", "ReceiveObserverActivatedAI", &p, (unsigned)sizeof(p))) return;
}

void Call_cooldown_btdeco_C_ReceiveObserverDeactivatedAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::cooldown_btdeco_C_ReceiveObserverDeactivatedAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "cooldown_btdeco_C", "ReceiveObserverDeactivatedAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
