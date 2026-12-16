// Dauntless 1.14.7 — package player_controller_city_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "player_controller_city_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_player_controller_city_bp_C_ExecuteUbergraph_player_controller_city_bp(void* self, int32 EntryPoint) {
    Params::player_controller_city_bp_C_ExecuteUbergraph_player_controller_city_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "player_controller_city_bp_C", "ExecuteUbergraph_player_controller_city_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_player_controller_city_bp_C_InpActEvt_Primary_Attack_K2Node_InputActionEvent_1(void* self, FKey Key) {
    Params::player_controller_city_bp_C_InpActEvt_Primary_Attack_K2Node_InputActionEvent_1 p{};
    p.Key = Key;
    if (!Runtime::Exec(self, "player_controller_city_bp_C", "InpActEvt_Primary Attack_K2Node_InputActionEvent_1", &p, (unsigned)sizeof(p))) return;
}

void Call_player_controller_city_bp_C_InpActEvt_Secondary_Attack_K2Node_InputActionEvent_0(void* self, FKey Key) {
    Params::player_controller_city_bp_C_InpActEvt_Secondary_Attack_K2Node_InputActionEvent_0 p{};
    p.Key = Key;
    if (!Runtime::Exec(self, "player_controller_city_bp_C", "InpActEvt_Secondary Attack_K2Node_InputActionEvent_0", &p, (unsigned)sizeof(p))) return;
}

bool Call_player_controller_city_bp_C_Is_Cinematic_Playing(void* self) {
    Params::player_controller_city_bp_C_Is_Cinematic_Playing p{};
    if (!Runtime::Exec(self, "player_controller_city_bp_C", "Is Cinematic Playing", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_player_controller_city_bp_C_On_QuestReady(void* self) {
    Runtime::Exec(self, "player_controller_city_bp_C", "On QuestReady", nullptr, 0);
}

void Call_player_controller_city_bp_C_OnServerPlaybackStopped(void* self) {
    Runtime::Exec(self, "player_controller_city_bp_C", "OnServerPlaybackStopped", nullptr, 0);
}

void Call_player_controller_city_bp_C_OnceQuestSystemIsReady(void* self) {
    Runtime::Exec(self, "player_controller_city_bp_C", "OnceQuestSystemIsReady", nullptr, 0);
}

void Call_player_controller_city_bp_C_ShowReturnToRamsgate(void* self) {
    Runtime::Exec(self, "player_controller_city_bp_C", "ShowReturnToRamsgate", nullptr, 0);
}

void Call_player_controller_city_bp_C_Spawn_City_Party_Banners(void* self) {
    Runtime::Exec(self, "player_controller_city_bp_C", "Spawn City Party Banners", nullptr, 0);
}

void Call_player_controller_city_bp_C_TryGrantUnclaimedRewards(void* self) {
    Runtime::Exec(self, "player_controller_city_bp_C", "TryGrantUnclaimedRewards", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
