// Dauntless 1.14.7 — package escalation_player_state_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_player_state_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_player_state_bpc_C_AuthOnPostStateChanged_Event_0(void* self, EEscalationGameModeState NewState, EStateTransitionType StateTransitionType) {
    Params::escalation_player_state_bpc_C_AuthOnPostStateChanged_Event_0 p{};
    p.NewState = NewState;
    p.StateTransitionType = StateTransitionType;
    if (!Runtime::Exec(self, "escalation_player_state_bpc_C", "AuthOnPostStateChanged_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_player_state_bpc_C_CheckForDialogOverride(void* self, FName DialogIn, FName& DialogOut) {
    Params::escalation_player_state_bpc_C_CheckForDialogOverride p{};
    p.DialogIn = DialogIn;
    p.DialogOut = DialogOut;
    if (!Runtime::Exec(self, "escalation_player_state_bpc_C", "CheckForDialogOverride", &p, (unsigned)sizeof(p))) return;
    DialogOut = p.DialogOut;
}

void Call_escalation_player_state_bpc_C_Client_OnPostStateChanged(void* self, EEscalationGameModeState NewState, EStateTransitionType StateTransitionType) {
    Params::escalation_player_state_bpc_C_Client_OnPostStateChanged p{};
    p.NewState = NewState;
    p.StateTransitionType = StateTransitionType;
    if (!Runtime::Exec(self, "escalation_player_state_bpc_C", "Client_OnPostStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_player_state_bpc_C_Client_OnTriggerVolumeOverlapped(void* self, TEnumAsByte<Eescalation_presentation_state_enum> PresentationState) {
    Params::escalation_player_state_bpc_C_Client_OnTriggerVolumeOverlapped p{};
    p.PresentationState = PresentationState;
    if (!Runtime::Exec(self, "escalation_player_state_bpc_C", "Client_OnTriggerVolumeOverlapped", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_player_state_bpc_C_Client_SetIsFinalRound(void* self, bool FinalRound, bool HardMode) {
    Params::escalation_player_state_bpc_C_Client_SetIsFinalRound p{};
    p.FinalRound = FinalRound;
    p.HardMode = HardMode;
    if (!Runtime::Exec(self, "escalation_player_state_bpc_C", "Client_SetIsFinalRound", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_player_state_bpc_C_DoesCurrentEncounterIncludeContent(void* self, FName ContentName, EEncounterDifficultyOptionType ContentType, bool& bReturnValue) {
    Params::escalation_player_state_bpc_C_DoesCurrentEncounterIncludeContent p{};
    p.ContentName = ContentName;
    p.ContentType = ContentType;
    p.bReturnValue = bReturnValue;
    if (!Runtime::Exec(self, "escalation_player_state_bpc_C", "DoesCurrentEncounterIncludeContent", &p, (unsigned)sizeof(p))) return;
    bReturnValue = p.bReturnValue;
}

void Call_escalation_player_state_bpc_C_EndOfHuntStarted_Event_0(void* self, bool bSuccess) {
    Params::escalation_player_state_bpc_C_EndOfHuntStarted_Event_0 p{};
    p.bSuccess = bSuccess;
    if (!Runtime::Exec(self, "escalation_player_state_bpc_C", "EndOfHuntStarted_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_player_state_bpc_C_ExecuteUbergraph_escalation_player_state_bpc(void* self, int32 EntryPoint) {
    Params::escalation_player_state_bpc_C_ExecuteUbergraph_escalation_player_state_bpc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_player_state_bpc_C", "ExecuteUbergraph_escalation_player_state_bpc", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_player_state_bpc_C_GetEscalationName(void* self, FName& EscalationName) {
    Params::escalation_player_state_bpc_C_GetEscalationName p{};
    p.EscalationName = EscalationName;
    if (!Runtime::Exec(self, "escalation_player_state_bpc_C", "GetEscalationName", &p, (unsigned)sizeof(p))) return;
    EscalationName = p.EscalationName;
}

void Call_escalation_player_state_bpc_C_GetIsFinalRound(void* self, bool& Return) {
    Params::escalation_player_state_bpc_C_GetIsFinalRound p{};
    p.Return = Return;
    if (!Runtime::Exec(self, "escalation_player_state_bpc_C", "GetIsFinalRound", &p, (unsigned)sizeof(p))) return;
    Return = p.Return;
}

bool Call_escalation_player_state_bpc_C_GetIsInHardMode(void* self) {
    Params::escalation_player_state_bpc_C_GetIsInHardMode p{};
    if (!Runtime::Exec(self, "escalation_player_state_bpc_C", "GetIsInHardMode", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_escalation_player_state_bpc_C_IsCurrentBehemothCapstone(void* self) {
    Params::escalation_player_state_bpc_C_IsCurrentBehemothCapstone p{};
    if (!Runtime::Exec(self, "escalation_player_state_bpc_C", "IsCurrentBehemothCapstone", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_escalation_player_state_bpc_C_OnEndOfHunt(void* self, bool bSuccess) {
    Params::escalation_player_state_bpc_C_OnEndOfHunt p{};
    p.bSuccess = bSuccess;
    if (!Runtime::Exec(self, "escalation_player_state_bpc_C", "OnEndOfHunt", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_player_state_bpc_C_OnPresentationStateChanged(void* self, TEnumAsByte<Eescalation_presentation_state_enum> PresentationState) {
    Params::escalation_player_state_bpc_C_OnPresentationStateChanged p{};
    p.PresentationState = PresentationState;
    if (!Runtime::Exec(self, "escalation_player_state_bpc_C", "OnPresentationStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_player_state_bpc_C_PrintDebugDialog(void* self, bool enable, FName InName) {
    Params::escalation_player_state_bpc_C_PrintDebugDialog p{};
    p.enable = enable;
    p.InName = InName;
    if (!Runtime::Exec(self, "escalation_player_state_bpc_C", "PrintDebugDialog", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_player_state_bpc_C_Try_Play_Dialog(void* self, FName DialogName, bool OnlyPlayOnce, bool& Return) {
    Params::escalation_player_state_bpc_C_Try_Play_Dialog p{};
    p.DialogName = DialogName;
    p.OnlyPlayOnce = OnlyPlayOnce;
    p.Return = Return;
    if (!Runtime::Exec(self, "escalation_player_state_bpc_C", "Try Play Dialog", &p, (unsigned)sizeof(p))) return;
    Return = p.Return;
}

void Call_escalation_player_state_bpc_C_Client_OnEscalationCrystalInteracted(void* self) {
    Runtime::Exec(self, "escalation_player_state_bpc_C", "Client_OnEscalationCrystalInteracted", nullptr, 0);
}

void Call_escalation_player_state_bpc_C_Client_OnRelicSelected(void* self) {
    Runtime::Exec(self, "escalation_player_state_bpc_C", "Client_OnRelicSelected", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
