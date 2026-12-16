// Dauntless 1.14.7 — package escalation_mode_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_mode_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_mode_bpc_C_AdvanceIslandSequenceForPlayer(void* self, struct ArchonPlayerController* PlayerController) {
    Params::escalation_mode_bpc_C_AdvanceIslandSequenceForPlayer p{};
    p.PlayerController = PlayerController;
    if (!Runtime::Exec(self, "escalation_mode_bpc_C", "AdvanceIslandSequenceForPlayer", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_mode_bpc_C_AuthGameStateChanged(void* self, EEscalationGameModeState NewState, EStateTransitionType StateTransitionType) {
    Params::escalation_mode_bpc_C_AuthGameStateChanged p{};
    p.NewState = NewState;
    p.StateTransitionType = StateTransitionType;
    if (!Runtime::Exec(self, "escalation_mode_bpc_C", "AuthGameStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_mode_bpc_C_DetermineRoundLocation(void* self, int32 RoundIndex, FEncounterDefinition EncounterDefintion, FTransform& RoundTransform) {
    Params::escalation_mode_bpc_C_DetermineRoundLocation p{};
    p.RoundIndex = RoundIndex;
    p.EncounterDefintion = EncounterDefintion;
    p.RoundTransform = RoundTransform;
    if (!Runtime::Exec(self, "escalation_mode_bpc_C", "DetermineRoundLocation", &p, (unsigned)sizeof(p))) return;
    RoundTransform = p.RoundTransform;
}

void Call_escalation_mode_bpc_C_Event_OnEscalationCrystalInteracted(void* self, struct ArchonInteractionUserComponent* User) {
    Params::escalation_mode_bpc_C_Event_OnEscalationCrystalInteracted p{};
    p.User = User;
    if (!Runtime::Exec(self, "escalation_mode_bpc_C", "Event_OnEscalationCrystalInteracted", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_mode_bpc_C_ExecuteUbergraph_escalation_mode_bpc(void* self, int32 EntryPoint) {
    Params::escalation_mode_bpc_C_ExecuteUbergraph_escalation_mode_bpc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_mode_bpc_C", "ExecuteUbergraph_escalation_mode_bpc", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_mode_bpc_C_GrantEndOfRoundRewards(void* self, struct ArchonPlayerController* Player) {
    Params::escalation_mode_bpc_C_GrantEndOfRoundRewards p{};
    p.Player = Player;
    if (!Runtime::Exec(self, "escalation_mode_bpc_C", "GrantEndOfRoundRewards", &p, (unsigned)sizeof(p))) return;
}

bool Call_escalation_mode_bpc_C_OnEndOfMatchReportGenerated(void* self) {
    Params::escalation_mode_bpc_C_OnEndOfMatchReportGenerated p{};
    if (!Runtime::Exec(self, "escalation_mode_bpc_C", "OnEndOfMatchReportGenerated", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_escalation_mode_bpc_C_OnEscalationCrystalInteracted(void* self, struct ArchonPlayerController* PlayerController) {
    Params::escalation_mode_bpc_C_OnEscalationCrystalInteracted p{};
    p.PlayerController = PlayerController;
    if (!Runtime::Exec(self, "escalation_mode_bpc_C", "OnEscalationCrystalInteracted", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_mode_bpc_C_OnHuntEnded_Event_0(void* self, bool bSuccess) {
    Params::escalation_mode_bpc_C_OnHuntEnded_Event_0 p{};
    p.bSuccess = bSuccess;
    if (!Runtime::Exec(self, "escalation_mode_bpc_C", "OnHuntEnded_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_mode_bpc_C_OnItemWithCustomDataReceived(void* self, FGiveItemInfo& GrantedItem, struct ArchonPlayerState* ReceivingPlayerState) {
    Params::escalation_mode_bpc_C_OnItemWithCustomDataReceived p{};
    p.GrantedItem = GrantedItem;
    p.ReceivingPlayerState = ReceivingPlayerState;
    if (!Runtime::Exec(self, "escalation_mode_bpc_C", "OnItemWithCustomDataReceived", &p, (unsigned)sizeof(p))) return;
    GrantedItem = p.GrantedItem;
}

void Call_escalation_mode_bpc_C_OnRelicSelected(void* self, struct ArchonPlayerController* PlayerController, bool AdvancesEscalation) {
    Params::escalation_mode_bpc_C_OnRelicSelected p{};
    p.PlayerController = PlayerController;
    p.AdvancesEscalation = AdvancesEscalation;
    if (!Runtime::Exec(self, "escalation_mode_bpc_C", "OnRelicSelected", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_mode_bpc_C_OnRoundStarted_Event_0(void* self, int32 Round) {
    Params::escalation_mode_bpc_C_OnRoundStarted_Event_0 p{};
    p.Round = Round;
    if (!Runtime::Exec(self, "escalation_mode_bpc_C", "OnRoundStarted_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_mode_bpc_C_PlayerAdvancedEscalation__DelegateSignature(void* self, struct escalation_sequence_marker_bpc_C* CurrentMarker) {
    Params::escalation_mode_bpc_C_PlayerAdvancedEscalation__DelegateSignature p{};
    p.CurrentMarker = CurrentMarker;
    if (!Runtime::Exec(self, "escalation_mode_bpc_C", "PlayerAdvancedEscalation__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_mode_bpc_C_PlayerRelicChosen__DelegateSignature(void* self, int32 RoundChosenFrom, struct PlayerState* PlayerState) {
    Params::escalation_mode_bpc_C_PlayerRelicChosen__DelegateSignature p{};
    p.RoundChosenFrom = RoundChosenFrom;
    p.PlayerState_ = PlayerState;
    if (!Runtime::Exec(self, "escalation_mode_bpc_C", "PlayerRelicChosen__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_mode_bpc_C_RefreshPlayerSeasonalPower(void* self, struct ArchonPlayerController* Player, TMap<FName, float>& Modifiers) {
    Params::escalation_mode_bpc_C_RefreshPlayerSeasonalPower p{};
    p.Player = Player;
    p.Modifiers = Modifiers;
    if (!Runtime::Exec(self, "escalation_mode_bpc_C", "RefreshPlayerSeasonalPower", &p, (unsigned)sizeof(p))) return;
    Modifiers = p.Modifiers;
}

void Call_escalation_mode_bpc_C_RefreshPlayerSeasonalPowerImpl(void* self, struct ArchonPlayerController* Player, TMap<FName, float> Modifiers) {
    Params::escalation_mode_bpc_C_RefreshPlayerSeasonalPowerImpl p{};
    p.Player = Player;
    p.Modifiers = Modifiers;
    if (!Runtime::Exec(self, "escalation_mode_bpc_C", "RefreshPlayerSeasonalPowerImpl", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_mode_bpc_C_RelicSelectedBP(void* self, struct ArchonPlayerController* Player, bool bAdvancesEscalation) {
    Params::escalation_mode_bpc_C_RelicSelectedBP p{};
    p.Player = Player;
    p.bAdvancesEscalation = bAdvancesEscalation;
    if (!Runtime::Exec(self, "escalation_mode_bpc_C", "RelicSelectedBP", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_mode_bpc_C_OnEventEndingBegin(void* self) {
    Runtime::Exec(self, "escalation_mode_bpc_C", "OnEventEndingBegin", nullptr, 0);
}

void Call_escalation_mode_bpc_C_StartSequenceTransition(void* self) {
    Runtime::Exec(self, "escalation_mode_bpc_C", "StartSequenceTransition", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
