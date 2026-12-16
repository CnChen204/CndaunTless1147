// Dauntless 1.14.7 — package gatherable_patrol_chest_01 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "gatherable_patrol_chest_01_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_gatherable_patrol_chest_01_C_ExecuteUbergraph_gatherable_patrol_chest_01(void* self, int32 EntryPoint) {
    Params::gatherable_patrol_chest_01_C_ExecuteUbergraph_gatherable_patrol_chest_01 p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "gatherable_patrol_chest_01_C", "ExecuteUbergraph_gatherable_patrol_chest_01", &p, (unsigned)sizeof(p))) return;
}

void Call_gatherable_patrol_chest_01_C_Get_Patrol_Key_Count(void* self, int32& PatrolKeys) {
    Params::gatherable_patrol_chest_01_C_Get_Patrol_Key_Count p{};
    p.PatrolKeys = PatrolKeys;
    if (!Runtime::Exec(self, "gatherable_patrol_chest_01_C", "Get Patrol Key Count", &p, (unsigned)sizeof(p))) return;
    PatrolKeys = p.PatrolKeys;
}

void Call_gatherable_patrol_chest_01_C_OnPlayerLootGranted(void* self, TArray<FArchonLoot>& Loot) {
    Params::gatherable_patrol_chest_01_C_OnPlayerLootGranted p{};
    p.Loot = Loot;
    if (!Runtime::Exec(self, "gatherable_patrol_chest_01_C", "OnPlayerLootGranted", &p, (unsigned)sizeof(p))) return;
    Loot = p.Loot;
}

void Call_gatherable_patrol_chest_01_C_OnUserCompletedInteraction(void* self, struct ArchonInteractionUserComponent* User) {
    Params::gatherable_patrol_chest_01_C_OnUserCompletedInteraction p{};
    p.User = User;
    if (!Runtime::Exec(self, "gatherable_patrol_chest_01_C", "OnUserCompletedInteraction", &p, (unsigned)sizeof(p))) return;
}

void Call_gatherable_patrol_chest_01_C_On_Highlight_Interaction(void* self) {
    Runtime::Exec(self, "gatherable_patrol_chest_01_C", "On Highlight Interaction", nullptr, 0);
}

void Call_gatherable_patrol_chest_01_C_OnClientInventoryChanged(void* self) {
    Runtime::Exec(self, "gatherable_patrol_chest_01_C", "OnClientInventoryChanged", nullptr, 0);
}

void Call_gatherable_patrol_chest_01_C_OnPlayMontage(void* self) {
    Runtime::Exec(self, "gatherable_patrol_chest_01_C", "OnPlayMontage", nullptr, 0);
}

void Call_gatherable_patrol_chest_01_C_OnRep_Grant_Chest_Items(void* self) {
    Runtime::Exec(self, "gatherable_patrol_chest_01_C", "OnRep_Grant Chest Items", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
