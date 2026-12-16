// Dauntless 1.14.7 — package w_options_gameplay 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_options_gameplay_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_options_gameplay_C_ExecuteUbergraph_w_options_gameplay(void* self, int32 EntryPoint) {
    Params::w_options_gameplay_C_ExecuteUbergraph_w_options_gameplay p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_options_gameplay_C", "ExecuteUbergraph_w_options_gameplay", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_gameplay_C_GetGenderIdentity(void* self, uint8_t& GenderIdentity) {
    Params::w_options_gameplay_C_GetGenderIdentity p{};
    p.GenderIdentity = GenderIdentity;
    if (!Runtime::Exec(self, "w_options_gameplay_C", "GetGenderIdentity", &p, (unsigned)sizeof(p))) return;
    GenderIdentity = p.GenderIdentity;
}

void Call_w_options_gameplay_C_OnCategorySwitched(void* self, struct Widget* FocusedCategoryWidget) {
    Params::w_options_gameplay_C_OnCategorySwitched p{};
    p.FocusedCategoryWidget = FocusedCategoryWidget;
    if (!Runtime::Exec(self, "w_options_gameplay_C", "OnCategorySwitched", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_gameplay_C_OnGameplayCameraLockOnChanged(void* self, bool bValue) {
    Params::w_options_gameplay_C_OnGameplayCameraLockOnChanged p{};
    p.bValue = bValue;
    if (!Runtime::Exec(self, "w_options_gameplay_C", "OnGameplayCameraLockOnChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_gameplay_C_OnGameplayChatVisibleChanged(void* self, bool Value) {
    Params::w_options_gameplay_C_OnGameplayChatVisibleChanged p{};
    p.Value = Value;
    if (!Runtime::Exec(self, "w_options_gameplay_C", "OnGameplayChatVisibleChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_gameplay_C_OnGameplayCombatTextChanged(void* self, bool Value) {
    Params::w_options_gameplay_C_OnGameplayCombatTextChanged p{};
    p.Value = Value;
    if (!Runtime::Exec(self, "w_options_gameplay_C", "OnGameplayCombatTextChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_gameplay_C_OnGameplayCrossPlayAllowed(void* self, bool Value) {
    Params::w_options_gameplay_C_OnGameplayCrossPlayAllowed p{};
    p.Value = Value;
    if (!Runtime::Exec(self, "w_options_gameplay_C", "OnGameplayCrossPlayAllowed", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_gameplay_C_OnGameplayGenderIdentityChanged(void* self, ECharacterGender Gender) {
    Params::w_options_gameplay_C_OnGameplayGenderIdentityChanged p{};
    p.Gender = Gender;
    if (!Runtime::Exec(self, "w_options_gameplay_C", "OnGameplayGenderIdentityChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_gameplay_C_OnGameplayProfanityFilterChanged(void* self, bool Value) {
    Params::w_options_gameplay_C_OnGameplayProfanityFilterChanged p{};
    p.Value = Value;
    if (!Runtime::Exec(self, "w_options_gameplay_C", "OnGameplayProfanityFilterChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_gameplay_C_OnGameplayRepeatersAutoReloadChanged(void* self, bool bValue) {
    Params::w_options_gameplay_C_OnGameplayRepeatersAutoReloadChanged p{};
    p.bValue = bValue;
    if (!Runtime::Exec(self, "w_options_gameplay_C", "OnGameplayRepeatersAutoReloadChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_gameplay_C_OnGameplaySubtitlesChanged(void* self, bool Value) {
    Params::w_options_gameplay_C_OnGameplaySubtitlesChanged p{};
    p.Value = Value;
    if (!Runtime::Exec(self, "w_options_gameplay_C", "OnGameplaySubtitlesChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_gameplay_C_SetGenderIdentity(void* self, uint8_t Gender) {
    Params::w_options_gameplay_C_SetGenderIdentity p{};
    p.Gender = Gender;
    if (!Runtime::Exec(self, "w_options_gameplay_C", "SetGenderIdentity", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
