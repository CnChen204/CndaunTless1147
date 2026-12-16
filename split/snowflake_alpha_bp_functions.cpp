// Dauntless 1.14.7 — package snowflake_alpha_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "snowflake_alpha_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_snowflake_alpha_bp_C_AuthOnStateChanged_Event_0(void* self, TEnumAsByte<Ebehemoth_states_enum> State, TEnumAsByte<Ebehemoth_state_event> What_Happened) {
    Params::snowflake_alpha_bp_C_AuthOnStateChanged_Event_0 p{};
    p.State = State;
    p.What_Happened = What_Happened;
    if (!Runtime::Exec(self, "snowflake_alpha_bp_C", "AuthOnStateChanged_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_snowflake_alpha_bp_C_ExecuteUbergraph_snowflake_alpha_bp(void* self, int32 EntryPoint) {
    Params::snowflake_alpha_bp_C_ExecuteUbergraph_snowflake_alpha_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "snowflake_alpha_bp_C", "ExecuteUbergraph_snowflake_alpha_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_snowflake_alpha_bp_C_OnPartSevered(void* self, struct monsterpart_bpc_C* part) {
    Params::snowflake_alpha_bp_C_OnPartSevered p{};
    p.part = part;
    if (!Runtime::Exec(self, "snowflake_alpha_bp_C", "OnPartSevered", &p, (unsigned)sizeof(p))) return;
}

void Call_snowflake_alpha_bp_C_ReceiveEndPlay(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::snowflake_alpha_bp_C_ReceiveEndPlay p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "snowflake_alpha_bp_C", "ReceiveEndPlay", &p, (unsigned)sizeof(p))) return;
}

void Call_snowflake_alpha_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::snowflake_alpha_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "snowflake_alpha_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_snowflake_alpha_bp_C_DestoryBlizzardTotems(void* self) {
    Runtime::Exec(self, "snowflake_alpha_bp_C", "DestoryBlizzardTotems", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
