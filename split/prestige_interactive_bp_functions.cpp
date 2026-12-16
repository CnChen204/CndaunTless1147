// Dauntless 1.14.7 — package prestige_interactive_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "prestige_interactive_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_prestige_interactive_bp_C_ActivateShrine(void* self, struct ArchonCharacter* Character, EExperienceType ExperienceType, int32 PrestigeLevel) {
    Params::prestige_interactive_bp_C_ActivateShrine p{};
    p.Character = Character;
    p.ExperienceType = ExperienceType;
    p.PrestigeLevel = PrestigeLevel;
    if (!Runtime::Exec(self, "prestige_interactive_bp_C", "ActivateShrine", &p, (unsigned)sizeof(p))) return;
}

void Call_prestige_interactive_bp_C_BndEvt__base_interactioncode_component_K2Node_ComponentBoundEvent_0_OnUserCompletedInteraction__DelegateSignature(void* self, struct ArchonInteractionUserComponent* User) {
    Params::prestige_interactive_bp_C_BndEvt__base_interactioncode_component_K2Node_ComponentBoundEvent_0_OnUserCompletedInteraction__DelegateSignature p{};
    p.User = User;
    if (!Runtime::Exec(self, "prestige_interactive_bp_C", "BndEvt__base_interactioncode_component_K2Node_ComponentBoundEvent_0_OnUserCompletedInteraction__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

bool Call_prestige_interactive_bp_C_CanPlayerPrestigeAnyWeapon(void* self, struct PlayerExperienceComponent* PlayerExperienceComponent) {
    Params::prestige_interactive_bp_C_CanPlayerPrestigeAnyWeapon p{};
    p.PlayerExperienceComponent_ = PlayerExperienceComponent;
    if (!Runtime::Exec(self, "prestige_interactive_bp_C", "CanPlayerPrestigeAnyWeapon", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_prestige_interactive_bp_C_CharacterExperiencePrestiged(void* self, EExperienceType ExperienceType, int32 PrestigeLevel, struct ArchonCharacter* Character) {
    Params::prestige_interactive_bp_C_CharacterExperiencePrestiged p{};
    p.ExperienceType = ExperienceType;
    p.PrestigeLevel = PrestigeLevel;
    p.Character = Character;
    if (!Runtime::Exec(self, "prestige_interactive_bp_C", "CharacterExperiencePrestiged", &p, (unsigned)sizeof(p))) return;
}

void Call_prestige_interactive_bp_C_ClientSetLocalInteraction(void* self, bool bHideAndDisable) {
    Params::prestige_interactive_bp_C_ClientSetLocalInteraction p{};
    p.bHideAndDisable = bHideAndDisable;
    if (!Runtime::Exec(self, "prestige_interactive_bp_C", "ClientSetLocalInteraction", &p, (unsigned)sizeof(p))) return;
}

void Call_prestige_interactive_bp_C_ExecuteUbergraph_prestige_interactive_bp(void* self, int32 EntryPoint) {
    Params::prestige_interactive_bp_C_ExecuteUbergraph_prestige_interactive_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "prestige_interactive_bp_C", "ExecuteUbergraph_prestige_interactive_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_prestige_interactive_bp_C_ManageExternalSounds(void* self, bool Mute) {
    Params::prestige_interactive_bp_C_ManageExternalSounds p{};
    p.Mute = Mute;
    if (!Runtime::Exec(self, "prestige_interactive_bp_C", "ManageExternalSounds", &p, (unsigned)sizeof(p))) return;
}

void Call_prestige_interactive_bp_C_On_Kneel_Timer_Finished(void* self, struct ArchonCharacter* Character) {
    Params::prestige_interactive_bp_C_On_Kneel_Timer_Finished p{};
    p.Character = Character;
    if (!Runtime::Exec(self, "prestige_interactive_bp_C", "On Kneel Timer Finished", &p, (unsigned)sizeof(p))) return;
}

void Call_prestige_interactive_bp_C_OnExperienceGranted(void* self, FExperienceGrant& Grant) {
    Params::prestige_interactive_bp_C_OnExperienceGranted p{};
    p.Grant = Grant;
    if (!Runtime::Exec(self, "prestige_interactive_bp_C", "OnExperienceGranted", &p, (unsigned)sizeof(p))) return;
    Grant = p.Grant;
}

void Call_prestige_interactive_bp_C_OnMontageEnded(void* self, struct AnimMontage* Montage, bool bInterrupted) {
    Params::prestige_interactive_bp_C_OnMontageEnded p{};
    p.Montage = Montage;
    p.bInterrupted = bInterrupted;
    if (!Runtime::Exec(self, "prestige_interactive_bp_C", "OnMontageEnded", &p, (unsigned)sizeof(p))) return;
}

void Call_prestige_interactive_bp_C_OnUserCompletedInteraction(void* self, struct ArchonInteractionUserComponent* User) {
    Params::prestige_interactive_bp_C_OnUserCompletedInteraction p{};
    p.User = User;
    if (!Runtime::Exec(self, "prestige_interactive_bp_C", "OnUserCompletedInteraction", &p, (unsigned)sizeof(p))) return;
}

void Call_prestige_interactive_bp_C_Play_PrestigeVFX(void* self, struct ArchonCharacter* Character) {
    Params::prestige_interactive_bp_C_Play_PrestigeVFX p{};
    p.Character = Character;
    if (!Runtime::Exec(self, "prestige_interactive_bp_C", "Play PrestigeVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_prestige_interactive_bp_C_ReceiveEndPlay(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::prestige_interactive_bp_C_ReceiveEndPlay p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "prestige_interactive_bp_C", "ReceiveEndPlay", &p, (unsigned)sizeof(p))) return;
}

void Call_prestige_interactive_bp_C_Bind_Player_Experience_Events(void* self) {
    Runtime::Exec(self, "prestige_interactive_bp_C", "Bind Player Experience Events", nullptr, 0);
}

void Call_prestige_interactive_bp_C_Deactivate_Charge_Particle_System(void* self) {
    Runtime::Exec(self, "prestige_interactive_bp_C", "Deactivate Charge Particle System", nullptr, 0);
}

void Call_prestige_interactive_bp_C_Deactivate_Energy_Particle_System(void* self) {
    Runtime::Exec(self, "prestige_interactive_bp_C", "Deactivate Energy Particle System", nullptr, 0);
}

void Call_prestige_interactive_bp_C_DeactivateShrine(void* self) {
    Runtime::Exec(self, "prestige_interactive_bp_C", "DeactivateShrine", nullptr, 0);
}

void Call_prestige_interactive_bp_C_Multicast_Deactivate_Shrine(void* self) {
    Runtime::Exec(self, "prestige_interactive_bp_C", "Multicast Deactivate Shrine", nullptr, 0);
}

void Call_prestige_interactive_bp_C_OnInventoryItemsChanged(void* self) {
    Runtime::Exec(self, "prestige_interactive_bp_C", "OnInventoryItemsChanged", nullptr, 0);
}

void Call_prestige_interactive_bp_C_Play_Idle_Audio(void* self) {
    Runtime::Exec(self, "prestige_interactive_bp_C", "Play Idle Audio", nullptr, 0);
}

void Call_prestige_interactive_bp_C_Refresh_Marker(void* self) {
    Runtime::Exec(self, "prestige_interactive_bp_C", "Refresh Marker", nullptr, 0);
}

void Call_prestige_interactive_bp_C_Stop_Idle_Audio(void* self) {
    Runtime::Exec(self, "prestige_interactive_bp_C", "Stop Idle Audio", nullptr, 0);
}

void Call_prestige_interactive_bp_C_Unbind_Player_Experience_Events(void* self) {
    Runtime::Exec(self, "prestige_interactive_bp_C", "Unbind Player Experience Events", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
