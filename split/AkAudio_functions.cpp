// Dauntless 1.14.7 — package AkAudio 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "AkAudio_functions.hpp"

namespace CndaunTless {
namespace Call {

float Call_AkAudioEventBase_GetMaxAttenuationRadius(void* self) {
    Params::AkAudioEventBase_GetMaxAttenuationRadius p{};
    if (!Runtime::Exec(self, "AkAudioEventBase", "GetMaxAttenuationRadius", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_AkAudioEventBase_GetMaxDuration(void* self) {
    Params::AkAudioEventBase_GetMaxDuration p{};
    if (!Runtime::Exec(self, "AkAudioEventBase", "GetMaxDuration", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_AkAudioEventBase_GetMinDuration(void* self) {
    Params::AkAudioEventBase_GetMinDuration p{};
    if (!Runtime::Exec(self, "AkAudioEventBase", "GetMinDuration", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_AkAudioEventBase_IsInfinite(void* self) {
    Params::AkAudioEventBase_IsInfinite p{};
    if (!Runtime::Exec(self, "AkAudioEventBase", "IsInfinite", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FGuid Call_AkCheckBox_GetAkItemId(void* self) {
    Params::AkCheckBox_GetAkItemId p{};
    if (!Runtime::Exec(self, "AkCheckBox", "GetAkItemId", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_AkCheckBox_GetAkProperty(void* self) {
    Params::AkCheckBox_GetAkProperty p{};
    if (!Runtime::Exec(self, "AkCheckBox", "GetAkProperty", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ECheckBoxState Call_AkCheckBox_GetCheckedState(void* self) {
    Params::AkCheckBox_GetCheckedState p{};
    if (!Runtime::Exec(self, "AkCheckBox", "GetCheckedState", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_AkCheckBox_IsChecked(void* self) {
    Params::AkCheckBox_IsChecked p{};
    if (!Runtime::Exec(self, "AkCheckBox", "IsChecked", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_AkCheckBox_IsPressed(void* self) {
    Params::AkCheckBox_IsPressed p{};
    if (!Runtime::Exec(self, "AkCheckBox", "IsPressed", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_AkCheckBox_SetAkBoolProperty(void* self, FString ItemProperty) {
    Params::AkCheckBox_SetAkBoolProperty p{};
    p.ItemProperty = ItemProperty;
    if (!Runtime::Exec(self, "AkCheckBox", "SetAkBoolProperty", &p, (unsigned)sizeof(p))) return;
}

void Call_AkCheckBox_SetAkItemId(void* self, FGuid& ItemId) {
    Params::AkCheckBox_SetAkItemId p{};
    p.ItemId = ItemId;
    if (!Runtime::Exec(self, "AkCheckBox", "SetAkItemId", &p, (unsigned)sizeof(p))) return;
    ItemId = p.ItemId;
}

void Call_AkCheckBox_SetCheckedState(void* self, ECheckBoxState InCheckedState) {
    Params::AkCheckBox_SetCheckedState p{};
    p.InCheckedState = InCheckedState;
    if (!Runtime::Exec(self, "AkCheckBox", "SetCheckedState", &p, (unsigned)sizeof(p))) return;
}

void Call_AkCheckBox_SetIsChecked(void* self, bool InIsChecked) {
    Params::AkCheckBox_SetIsChecked p{};
    p.InIsChecked = InIsChecked;
    if (!Runtime::Exec(self, "AkCheckBox", "SetIsChecked", &p, (unsigned)sizeof(p))) return;
}

float Call_AkComponent_GetAttenuationRadius(void* self) {
    Params::AkComponent_GetAttenuationRadius p{};
    if (!Runtime::Exec(self, "AkComponent", "GetAttenuationRadius", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_AkComponent_IsPlaying(void* self) {
    Params::AkComponent_IsPlaying p{};
    if (!Runtime::Exec(self, "AkComponent", "IsPlaying", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_AkComponent_PostAkEvent(void* self, struct AkAudioEventBase* AkEvent, FMulticastScriptDelegate& Callback, EAkCallbackType CallbackType) {
    Params::AkComponent_PostAkEvent p{};
    p.AkEvent = AkEvent;
    p.Callback = Callback;
    p.CallbackType = CallbackType;
    if (!Runtime::Exec(self, "AkComponent", "PostAkEvent", &p, (unsigned)sizeof(p))) return false;
    Callback = p.Callback;
    return p.ReturnValue;
}

bool Call_AkComponent_PostAssociatedAkEvent(void* self, FMulticastScriptDelegate& Callback, EAkCallbackType CallbackType) {
    Params::AkComponent_PostAssociatedAkEvent p{};
    p.Callback = Callback;
    p.CallbackType = CallbackType;
    if (!Runtime::Exec(self, "AkComponent", "PostAssociatedAkEvent", &p, (unsigned)sizeof(p))) return false;
    Callback = p.Callback;
    return p.ReturnValue;
}

void Call_AkComponent_SetUseReverbVolumes(void* self, bool inUseReverbVolumes) {
    Params::AkComponent_SetUseReverbVolumes p{};
    p.inUseReverbVolumes = inUseReverbVolumes;
    if (!Runtime::Exec(self, "AkComponent", "SetUseReverbVolumes", &p, (unsigned)sizeof(p))) return;
}

void Call_AkEventDetailsBase_OnEndBlueprint(void* self, struct Object* ContextObject) {
    Params::AkEventDetailsBase_OnEndBlueprint p{};
    p.ContextObject = ContextObject;
    if (!Runtime::Exec(self, "AkEventDetailsBase", "OnEndBlueprint", &p, (unsigned)sizeof(p))) return;
}

void Call_AkEventDetailsBase_OnStartBlueprint(void* self, struct Object* ContextObject) {
    Params::AkEventDetailsBase_OnStartBlueprint p{};
    p.ContextObject = ContextObject;
    if (!Runtime::Exec(self, "AkEventDetailsBase", "OnStartBlueprint", &p, (unsigned)sizeof(p))) return;
}

FAkRTPCValue Call_AkGameObjectInterface_GetRTPCValue(void* self, FString RTPC) {
    Params::AkGameObjectInterface_GetRTPCValue p{};
    p.RTPC = RTPC;
    if (!Runtime::Exec(self, "AkGameObjectInterface", "GetRTPCValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_AkGameObjectInterface_IsPlaying(void* self) {
    Params::AkGameObjectInterface_IsPlaying p{};
    if (!Runtime::Exec(self, "AkGameObjectInterface", "IsPlaying", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

int32 Call_AkGameObjectInterface_PostTrigger(void* self, FString Trigger) {
    Params::AkGameObjectInterface_PostTrigger p{};
    p.Trigger = Trigger;
    if (!Runtime::Exec(self, "AkGameObjectInterface", "PostTrigger", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_AkGameObjectInterface_SetRTPCValue(void* self, FString RTPC, float Value, int32 InterpolationTimeMs) {
    Params::AkGameObjectInterface_SetRTPCValue p{};
    p.RTPC = RTPC;
    p.Value = Value;
    p.InterpolationTimeMs = InterpolationTimeMs;
    if (!Runtime::Exec(self, "AkGameObjectInterface", "SetRTPCValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_AkGameObjectInterface_SetSwitch(void* self, FString SwitchGroup, FString SwitchState) {
    Params::AkGameObjectInterface_SetSwitch p{};
    p.SwitchGroup = SwitchGroup;
    p.SwitchState = SwitchState;
    if (!Runtime::Exec(self, "AkGameObjectInterface", "SetSwitch", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_AkGameStateForBankLoadStatics_AddGameState(void* self, FAkGameStateForBankLoad& InOutGameState, FName GameState) {
    Params::AkGameStateForBankLoadStatics_AddGameState p{};
    p.InOutGameState = InOutGameState;
    p.GameState = GameState;
    if (!Runtime::Exec(self, "AkGameStateForBankLoadStatics", "AddGameState", &p, (unsigned)sizeof(p))) return;
    InOutGameState = p.InOutGameState;
}

void Call_AkGameStateForBankLoadStatics_Apply(void* self, FAkGameStateForBankLoad& InOutGameState) {
    Params::AkGameStateForBankLoadStatics_Apply p{};
    p.InOutGameState = InOutGameState;
    if (!Runtime::Exec(self, "AkGameStateForBankLoadStatics", "Apply", &p, (unsigned)sizeof(p))) return;
    InOutGameState = p.InOutGameState;
}

void Call_AkGameStateForBankLoadStatics_DisableAllGameStates(void* self, FAkGameStateForBankLoad& InOutGameState) {
    Params::AkGameStateForBankLoadStatics_DisableAllGameStates p{};
    p.InOutGameState = InOutGameState;
    if (!Runtime::Exec(self, "AkGameStateForBankLoadStatics", "DisableAllGameStates", &p, (unsigned)sizeof(p))) return;
    InOutGameState = p.InOutGameState;
}

void Call_AkGameStateForBankLoadStatics_EnableAllGameStates(void* self, FAkGameStateForBankLoad& InOutGameState) {
    Params::AkGameStateForBankLoadStatics_EnableAllGameStates p{};
    p.InOutGameState = InOutGameState;
    if (!Runtime::Exec(self, "AkGameStateForBankLoadStatics", "EnableAllGameStates", &p, (unsigned)sizeof(p))) return;
    InOutGameState = p.InOutGameState;
}

void Call_AkGameStateForBankLoadStatics_RemoveGameState(void* self, FAkGameStateForBankLoad& InOutGameState, FName GameState) {
    Params::AkGameStateForBankLoadStatics_RemoveGameState p{};
    p.InOutGameState = InOutGameState;
    p.GameState = GameState;
    if (!Runtime::Exec(self, "AkGameStateForBankLoadStatics", "RemoveGameState", &p, (unsigned)sizeof(p))) return;
    InOutGameState = p.InOutGameState;
}

void Call_AkGameplayStatics_AddOutputCaptureMarker(void* self, FString MarkerText) {
    Params::AkGameplayStatics_AddOutputCaptureMarker p{};
    p.MarkerText = MarkerText;
    if (!Runtime::Exec(self, "AkGameplayStatics", "AddOutputCaptureMarker", &p, (unsigned)sizeof(p))) return;
}

bool Call_AkGameplayStatics_AkIsGame(void* self, struct Object* WorldContextObject) {
    Params::AkGameplayStatics_AkIsGame p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "AkGameplayStatics", "AkIsGame", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

int32 Call_AkGameplayStatics_BanksPendingLoad(void* self) {
    Params::AkGameplayStatics_BanksPendingLoad p{};
    if (!Runtime::Exec(self, "AkGameplayStatics", "BanksPendingLoad", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct AkComponent* Call_AkGameplayStatics_GetAkComponent(void* self, struct SceneComponent* AttachToComponent, FName AttachPointName, FVector Location, TEnumAsByte<EAttachLocation> LocationType, bool Create) {
    Params::AkGameplayStatics_GetAkComponent p{};
    p.AttachToComponent = AttachToComponent;
    p.AttachPointName = AttachPointName;
    p.Location = Location;
    p.LocationType = LocationType;
    p.Create = Create;
    if (!Runtime::Exec(self, "AkGameplayStatics", "GetAkComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AkComponent* Call_AkGameplayStatics_GetAkComponentActor(void* self, struct Actor* Actor, FName AttachPointName) {
    Params::AkGameplayStatics_GetAkComponentActor p{};
    p.Actor_ = Actor;
    p.AttachPointName = AttachPointName;
    if (!Runtime::Exec(self, "AkGameplayStatics", "GetAkComponentActor", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_AkGameplayStatics_IsMotionAvailable(void* self) {
    Params::AkGameplayStatics_IsMotionAvailable p{};
    if (!Runtime::Exec(self, "AkGameplayStatics", "IsMotionAvailable", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_AkGameplayStatics_LoadBankAsync(void* self, struct AkAudioBank* Bank, FMulticastScriptDelegate& BankLoadedCallback) {
    Params::AkGameplayStatics_LoadBankAsync p{};
    p.Bank = Bank;
    p.BankLoadedCallback = BankLoadedCallback;
    if (!Runtime::Exec(self, "AkGameplayStatics", "LoadBankAsync", &p, (unsigned)sizeof(p))) return;
    BankLoadedCallback = p.BankLoadedCallback;
}

void Call_AkGameplayStatics_LoadBankSetAsync(void* self, TSet<AkAudioBank*>& Banks, FMulticastScriptDelegate& BanksLoadedCallback) {
    Params::AkGameplayStatics_LoadBankSetAsync p{};
    p.Banks = Banks;
    p.BanksLoadedCallback = BanksLoadedCallback;
    if (!Runtime::Exec(self, "AkGameplayStatics", "LoadBankSetAsync", &p, (unsigned)sizeof(p))) return;
    Banks = p.Banks;
    BanksLoadedCallback = p.BanksLoadedCallback;
}

void Call_AkGameplayStatics_LoadBankSetLatent(void* self, struct Object* WorldContextObject, TSet<AkAudioBank*>& Banks, FMulticastScriptDelegate& BanksLoadedCallback, FLatentActionInfo LatentInfo) {
    Params::AkGameplayStatics_LoadBankSetLatent p{};
    p.WorldContextObject = WorldContextObject;
    p.Banks = Banks;
    p.BanksLoadedCallback = BanksLoadedCallback;
    p.LatentInfo = LatentInfo;
    if (!Runtime::Exec(self, "AkGameplayStatics", "LoadBankSetLatent", &p, (unsigned)sizeof(p))) return;
    Banks = p.Banks;
    BanksLoadedCallback = p.BanksLoadedCallback;
}

void Call_AkGameplayStatics_LoadBanksAsync(void* self, TArray<AkAudioBank*>& Banks, FMulticastScriptDelegate& BanksLoadedCallback) {
    Params::AkGameplayStatics_LoadBanksAsync p{};
    p.Banks = Banks;
    p.BanksLoadedCallback = BanksLoadedCallback;
    if (!Runtime::Exec(self, "AkGameplayStatics", "LoadBanksAsync", &p, (unsigned)sizeof(p))) return;
    Banks = p.Banks;
    BanksLoadedCallback = p.BanksLoadedCallback;
}

void Call_AkGameplayStatics_LoadBanksLatent(void* self, struct Object* WorldContextObject, TArray<AkAudioBank*>& Banks, FMulticastScriptDelegate& BanksLoadedCallback, FLatentActionInfo LatentInfo) {
    Params::AkGameplayStatics_LoadBanksLatent p{};
    p.WorldContextObject = WorldContextObject;
    p.Banks = Banks;
    p.BanksLoadedCallback = BanksLoadedCallback;
    p.LatentInfo = LatentInfo;
    if (!Runtime::Exec(self, "AkGameplayStatics", "LoadBanksLatent", &p, (unsigned)sizeof(p))) return;
    Banks = p.Banks;
    BanksLoadedCallback = p.BanksLoadedCallback;
}

void Call_AkGameplayStatics_OnLoadBank(void* self, struct AkAudioBank* Bank, FMulticastScriptDelegate& BankLoadedCallback) {
    Params::AkGameplayStatics_OnLoadBank p{};
    p.Bank = Bank;
    p.BankLoadedCallback = BankLoadedCallback;
    if (!Runtime::Exec(self, "AkGameplayStatics", "OnLoadBank", &p, (unsigned)sizeof(p))) return;
    BankLoadedCallback = p.BankLoadedCallback;
}

void Call_AkGameplayStatics_PostEvent(void* self, struct AkAudioEventBase* AkEvent, struct Actor* Actor, FMulticastScriptDelegate& Callback, EAkCallbackType CallbackType, bool bStopWhenAttachedToDestroyed) {
    Params::AkGameplayStatics_PostEvent p{};
    p.AkEvent = AkEvent;
    p.Actor_ = Actor;
    p.Callback = Callback;
    p.CallbackType = CallbackType;
    p.bStopWhenAttachedToDestroyed = bStopWhenAttachedToDestroyed;
    if (!Runtime::Exec(self, "AkGameplayStatics", "PostEvent", &p, (unsigned)sizeof(p))) return;
    Callback = p.Callback;
}

void Call_AkGameplayStatics_PostEventAtLocation(void* self, struct AkAudioEventBase* AkEvent, FVector Location, FRotator Orientation, struct Object* WorldContextObject, FMulticastScriptDelegate& Callback, EAkCallbackType CallbackType) {
    Params::AkGameplayStatics_PostEventAtLocation p{};
    p.AkEvent = AkEvent;
    p.Location = Location;
    p.Orientation = Orientation;
    p.WorldContextObject = WorldContextObject;
    p.Callback = Callback;
    p.CallbackType = CallbackType;
    if (!Runtime::Exec(self, "AkGameplayStatics", "PostEventAtLocation", &p, (unsigned)sizeof(p))) return;
    Callback = p.Callback;
}

void Call_AkGameplayStatics_PostTrigger(void* self, FName Trigger, struct Actor* Actor) {
    Params::AkGameplayStatics_PostTrigger p{};
    p.Trigger = Trigger;
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "AkGameplayStatics", "PostTrigger", &p, (unsigned)sizeof(p))) return;
}

void Call_AkGameplayStatics_SetOcclusionRefreshInterval(void* self, float RefreshInterval, struct Actor* Actor) {
    Params::AkGameplayStatics_SetOcclusionRefreshInterval p{};
    p.RefreshInterval = RefreshInterval;
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "AkGameplayStatics", "SetOcclusionRefreshInterval", &p, (unsigned)sizeof(p))) return;
}

void Call_AkGameplayStatics_SetRTPCValue(void* self, FName RTPC, float Value, int32 InterpolationTimeMs, struct Actor* Actor) {
    Params::AkGameplayStatics_SetRTPCValue p{};
    p.RTPC = RTPC;
    p.Value = Value;
    p.InterpolationTimeMs = InterpolationTimeMs;
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "AkGameplayStatics", "SetRTPCValue", &p, (unsigned)sizeof(p))) return;
}

void Call_AkGameplayStatics_SetState(void* self, FName StateGroup, FName State) {
    Params::AkGameplayStatics_SetState p{};
    p.StateGroup = StateGroup;
    p.State = State;
    if (!Runtime::Exec(self, "AkGameplayStatics", "SetState", &p, (unsigned)sizeof(p))) return;
}

void Call_AkGameplayStatics_SetSwitch(void* self, FName SwitchGroup, FName SwitchState, struct Actor* Actor) {
    Params::AkGameplayStatics_SetSwitch p{};
    p.SwitchGroup = SwitchGroup;
    p.SwitchState = SwitchState;
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "AkGameplayStatics", "SetSwitch", &p, (unsigned)sizeof(p))) return;
}

struct AkComponent* Call_AkGameplayStatics_SpawnAkComponentAtLocation(void* self, struct Object* WorldContextObject, struct AkAudioEventBase* AkEvent, FVector Location, FRotator Orientation, bool AutoPost, FMulticastScriptDelegate& Callback, EAkCallbackType CallbackType, bool AutoDestroy) {
    Params::AkGameplayStatics_SpawnAkComponentAtLocation p{};
    p.WorldContextObject = WorldContextObject;
    p.AkEvent = AkEvent;
    p.Location = Location;
    p.Orientation = Orientation;
    p.AutoPost = AutoPost;
    p.Callback = Callback;
    p.CallbackType = CallbackType;
    p.AutoDestroy = AutoDestroy;
    if (!Runtime::Exec(self, "AkGameplayStatics", "SpawnAkComponentAtLocation", &p, (unsigned)sizeof(p))) return nullptr;
    Callback = p.Callback;
    return p.ReturnValue;
}

void Call_AkGameplayStatics_StartAllAmbientSounds(void* self, struct Object* WorldContextObject) {
    Params::AkGameplayStatics_StartAllAmbientSounds p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "AkGameplayStatics", "StartAllAmbientSounds", &p, (unsigned)sizeof(p))) return;
}

void Call_AkGameplayStatics_StartOutputCapture(void* self, FString Filename) {
    Params::AkGameplayStatics_StartOutputCapture p{};
    p.Filename = Filename;
    if (!Runtime::Exec(self, "AkGameplayStatics", "StartOutputCapture", &p, (unsigned)sizeof(p))) return;
}

void Call_AkGameplayStatics_StartProfilerCapture(void* self, FString Filename) {
    Params::AkGameplayStatics_StartProfilerCapture p{};
    p.Filename = Filename;
    if (!Runtime::Exec(self, "AkGameplayStatics", "StartProfilerCapture", &p, (unsigned)sizeof(p))) return;
}

void Call_AkGameplayStatics_StopActor(void* self, struct Actor* Actor) {
    Params::AkGameplayStatics_StopActor p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "AkGameplayStatics", "StopActor", &p, (unsigned)sizeof(p))) return;
}

void Call_AkGameplayStatics_StopAllAmbientSounds(void* self, struct Object* WorldContextObject) {
    Params::AkGameplayStatics_StopAllAmbientSounds p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "AkGameplayStatics", "StopAllAmbientSounds", &p, (unsigned)sizeof(p))) return;
}

void Call_AkGameplayStatics_UnloadBankAsync(void* self, struct AkAudioBank* Bank, FMulticastScriptDelegate& BankUnloadedCallback) {
    Params::AkGameplayStatics_UnloadBankAsync p{};
    p.Bank = Bank;
    p.BankUnloadedCallback = BankUnloadedCallback;
    if (!Runtime::Exec(self, "AkGameplayStatics", "UnloadBankAsync", &p, (unsigned)sizeof(p))) return;
    BankUnloadedCallback = p.BankUnloadedCallback;
}

void Call_AkGameplayStatics_UnloadBankSetAsync(void* self, TSet<AkAudioBank*>& Banks, FMulticastScriptDelegate& BanksUnloadedCallback) {
    Params::AkGameplayStatics_UnloadBankSetAsync p{};
    p.Banks = Banks;
    p.BanksUnloadedCallback = BanksUnloadedCallback;
    if (!Runtime::Exec(self, "AkGameplayStatics", "UnloadBankSetAsync", &p, (unsigned)sizeof(p))) return;
    Banks = p.Banks;
    BanksUnloadedCallback = p.BanksUnloadedCallback;
}

void Call_AkGameplayStatics_UnloadBanksAsync(void* self, TArray<AkAudioBank*>& Banks, FMulticastScriptDelegate& BanksUnloadedCallback) {
    Params::AkGameplayStatics_UnloadBanksAsync p{};
    p.Banks = Banks;
    p.BanksUnloadedCallback = BanksUnloadedCallback;
    if (!Runtime::Exec(self, "AkGameplayStatics", "UnloadBanksAsync", &p, (unsigned)sizeof(p))) return;
    Banks = p.Banks;
    BanksUnloadedCallback = p.BanksUnloadedCallback;
}

void Call_AkGameplayStatics_UseReverbVolumes(void* self, bool inUseReverbVolumes, struct Actor* Actor) {
    Params::AkGameplayStatics_UseReverbVolumes p{};
    p.inUseReverbVolumes = inUseReverbVolumes;
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "AkGameplayStatics", "UseReverbVolumes", &p, (unsigned)sizeof(p))) return;
}

FString Call_AkItemBoolProperties_GetSearchText(void* self) {
    Params::AkItemBoolProperties_GetSearchText p{};
    if (!Runtime::Exec(self, "AkItemBoolProperties", "GetSearchText", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_AkItemBoolProperties_GetSelectedProperty(void* self) {
    Params::AkItemBoolProperties_GetSelectedProperty p{};
    if (!Runtime::Exec(self, "AkItemBoolProperties", "GetSelectedProperty", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_AkItemBoolProperties_SetSearchText(void* self, FString newText) {
    Params::AkItemBoolProperties_SetSearchText p{};
    p.newText = newText;
    if (!Runtime::Exec(self, "AkItemBoolProperties", "SetSearchText", &p, (unsigned)sizeof(p))) return;
}

FString Call_AkItemBoolPropertiesConv_Conv_FAkBoolPropertyToControlToString(void* self, FAkBoolPropertyToControl& INAkBoolPropertyToControl) {
    Params::AkItemBoolPropertiesConv_Conv_FAkBoolPropertyToControlToString p{};
    p.INAkBoolPropertyToControl = INAkBoolPropertyToControl;
    if (!Runtime::Exec(self, "AkItemBoolPropertiesConv", "Conv_FAkBoolPropertyToControlToString", &p, (unsigned)sizeof(p))) return {};
    INAkBoolPropertyToControl = p.INAkBoolPropertyToControl;
    return p.ReturnValue;
}

FText Call_AkItemBoolPropertiesConv_Conv_FAkBoolPropertyToControlToText(void* self, FAkBoolPropertyToControl& INAkBoolPropertyToControl) {
    Params::AkItemBoolPropertiesConv_Conv_FAkBoolPropertyToControlToText p{};
    p.INAkBoolPropertyToControl = INAkBoolPropertyToControl;
    if (!Runtime::Exec(self, "AkItemBoolPropertiesConv", "Conv_FAkBoolPropertyToControlToText", &p, (unsigned)sizeof(p))) return {};
    INAkBoolPropertyToControl = p.INAkBoolPropertyToControl;
    return p.ReturnValue;
}

FString Call_AkItemProperties_GetSearchText(void* self) {
    Params::AkItemProperties_GetSearchText p{};
    if (!Runtime::Exec(self, "AkItemProperties", "GetSearchText", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_AkItemProperties_GetSelectedProperty(void* self) {
    Params::AkItemProperties_GetSelectedProperty p{};
    if (!Runtime::Exec(self, "AkItemProperties", "GetSelectedProperty", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_AkItemProperties_SetSearchText(void* self, FString newText) {
    Params::AkItemProperties_SetSearchText p{};
    p.newText = newText;
    if (!Runtime::Exec(self, "AkItemProperties", "SetSearchText", &p, (unsigned)sizeof(p))) return;
}

FString Call_AkItemPropertiesConv_Conv_FAkPropertyToControlToString(void* self, FAkPropertyToControl& INAkPropertyToControl) {
    Params::AkItemPropertiesConv_Conv_FAkPropertyToControlToString p{};
    p.INAkPropertyToControl = INAkPropertyToControl;
    if (!Runtime::Exec(self, "AkItemPropertiesConv", "Conv_FAkPropertyToControlToString", &p, (unsigned)sizeof(p))) return {};
    INAkPropertyToControl = p.INAkPropertyToControl;
    return p.ReturnValue;
}

FText Call_AkItemPropertiesConv_Conv_FAkPropertyToControlToText(void* self, FAkPropertyToControl& INAkPropertyToControl) {
    Params::AkItemPropertiesConv_Conv_FAkPropertyToControlToText p{};
    p.INAkPropertyToControl = INAkPropertyToControl;
    if (!Runtime::Exec(self, "AkItemPropertiesConv", "Conv_FAkPropertyToControlToText", &p, (unsigned)sizeof(p))) return {};
    INAkPropertyToControl = p.INAkPropertyToControl;
    return p.ReturnValue;
}

FGuid Call_AkSlider_GetAkSliderItemId(void* self) {
    Params::AkSlider_GetAkSliderItemId p{};
    if (!Runtime::Exec(self, "AkSlider", "GetAkSliderItemId", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_AkSlider_GetAkSliderItemProperty(void* self) {
    Params::AkSlider_GetAkSliderItemProperty p{};
    if (!Runtime::Exec(self, "AkSlider", "GetAkSliderItemProperty", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_AkSlider_GetValue(void* self) {
    Params::AkSlider_GetValue p{};
    if (!Runtime::Exec(self, "AkSlider", "GetValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_AkSlider_SetAkSliderItemId(void* self, FGuid& ItemId) {
    Params::AkSlider_SetAkSliderItemId p{};
    p.ItemId = ItemId;
    if (!Runtime::Exec(self, "AkSlider", "SetAkSliderItemId", &p, (unsigned)sizeof(p))) return;
    ItemId = p.ItemId;
}

void Call_AkSlider_SetAkSliderItemProperty(void* self, FString ItemProperty) {
    Params::AkSlider_SetAkSliderItemProperty p{};
    p.ItemProperty = ItemProperty;
    if (!Runtime::Exec(self, "AkSlider", "SetAkSliderItemProperty", &p, (unsigned)sizeof(p))) return;
}

void Call_AkSlider_SetIndentHandle(void* self, bool InValue) {
    Params::AkSlider_SetIndentHandle p{};
    p.InValue = InValue;
    if (!Runtime::Exec(self, "AkSlider", "SetIndentHandle", &p, (unsigned)sizeof(p))) return;
}

void Call_AkSlider_SetLocked(void* self, bool InValue) {
    Params::AkSlider_SetLocked p{};
    p.InValue = InValue;
    if (!Runtime::Exec(self, "AkSlider", "SetLocked", &p, (unsigned)sizeof(p))) return;
}

void Call_AkSlider_SetSliderBarColor(void* self, FLinearColor InValue) {
    Params::AkSlider_SetSliderBarColor p{};
    p.InValue = InValue;
    if (!Runtime::Exec(self, "AkSlider", "SetSliderBarColor", &p, (unsigned)sizeof(p))) return;
}

void Call_AkSlider_SetSliderHandleColor(void* self, FLinearColor InValue) {
    Params::AkSlider_SetSliderHandleColor p{};
    p.InValue = InValue;
    if (!Runtime::Exec(self, "AkSlider", "SetSliderHandleColor", &p, (unsigned)sizeof(p))) return;
}

void Call_AkSlider_SetStepSize(void* self, float InValue) {
    Params::AkSlider_SetStepSize p{};
    p.InValue = InValue;
    if (!Runtime::Exec(self, "AkSlider", "SetStepSize", &p, (unsigned)sizeof(p))) return;
}

void Call_AkSlider_SetValue(void* self, float InValue) {
    Params::AkSlider_SetValue p{};
    p.InValue = InValue;
    if (!Runtime::Exec(self, "AkSlider", "SetValue", &p, (unsigned)sizeof(p))) return;
}

FAKWaapiJsonObject Call_AkWaapiCalls_CallWaapi(void* self, FAkWaapiUri& WaapiUri, FAKWaapiJsonObject& WaapiArgs, FAKWaapiJsonObject& WaapiOptions) {
    Params::AkWaapiCalls_CallWaapi p{};
    p.WaapiUri = WaapiUri;
    p.WaapiArgs = WaapiArgs;
    p.WaapiOptions = WaapiOptions;
    if (!Runtime::Exec(self, "AkWaapiCalls", "CallWaapi", &p, (unsigned)sizeof(p))) return {};
    WaapiUri = p.WaapiUri;
    WaapiArgs = p.WaapiArgs;
    WaapiOptions = p.WaapiOptions;
    return p.ReturnValue;
}

FString Call_AkWaapiCalls_Conv_FAkWaapiSubscriptionIdToString(void* self, FAkWaapiSubscriptionId& INAkWaapiSubscriptionId) {
    Params::AkWaapiCalls_Conv_FAkWaapiSubscriptionIdToString p{};
    p.INAkWaapiSubscriptionId = INAkWaapiSubscriptionId;
    if (!Runtime::Exec(self, "AkWaapiCalls", "Conv_FAkWaapiSubscriptionIdToString", &p, (unsigned)sizeof(p))) return {};
    INAkWaapiSubscriptionId = p.INAkWaapiSubscriptionId;
    return p.ReturnValue;
}

FText Call_AkWaapiCalls_Conv_FAkWaapiSubscriptionIdToText(void* self, FAkWaapiSubscriptionId& INAkWaapiSubscriptionId) {
    Params::AkWaapiCalls_Conv_FAkWaapiSubscriptionIdToText p{};
    p.INAkWaapiSubscriptionId = INAkWaapiSubscriptionId;
    if (!Runtime::Exec(self, "AkWaapiCalls", "Conv_FAkWaapiSubscriptionIdToText", &p, (unsigned)sizeof(p))) return {};
    INAkWaapiSubscriptionId = p.INAkWaapiSubscriptionId;
    return p.ReturnValue;
}

int32 Call_AkWaapiCalls_GetSubscriptionID(void* self, FAkWaapiSubscriptionId& Subscription) {
    Params::AkWaapiCalls_GetSubscriptionID p{};
    p.Subscription = Subscription;
    if (!Runtime::Exec(self, "AkWaapiCalls", "GetSubscriptionID", &p, (unsigned)sizeof(p))) return {};
    Subscription = p.Subscription;
    return p.ReturnValue;
}

bool Call_AkWaapiCalls_RegisterWaapiConnectionLostCallback(void* self, FMulticastScriptDelegate& Callback) {
    Params::AkWaapiCalls_RegisterWaapiConnectionLostCallback p{};
    p.Callback = Callback;
    if (!Runtime::Exec(self, "AkWaapiCalls", "RegisterWaapiConnectionLostCallback", &p, (unsigned)sizeof(p))) return false;
    Callback = p.Callback;
    return p.ReturnValue;
}

bool Call_AkWaapiCalls_RegisterWaapiProjectLoadedCallback(void* self, FMulticastScriptDelegate& Callback) {
    Params::AkWaapiCalls_RegisterWaapiProjectLoadedCallback p{};
    p.Callback = Callback;
    if (!Runtime::Exec(self, "AkWaapiCalls", "RegisterWaapiProjectLoadedCallback", &p, (unsigned)sizeof(p))) return false;
    Callback = p.Callback;
    return p.ReturnValue;
}

void Call_AkWaapiCalls_SetSubscriptionID(void* self, FAkWaapiSubscriptionId& Subscription, int32 ID) {
    Params::AkWaapiCalls_SetSubscriptionID p{};
    p.Subscription = Subscription;
    p.ID = ID;
    if (!Runtime::Exec(self, "AkWaapiCalls", "SetSubscriptionID", &p, (unsigned)sizeof(p))) return;
    Subscription = p.Subscription;
}

FAKWaapiJsonObject Call_AkWaapiCalls_SubscribeToWaapi(void* self, FAkWaapiUri& WaapiUri, FAKWaapiJsonObject& WaapiOptions, FMulticastScriptDelegate& Callback, FAkWaapiSubscriptionId& SubscriptionId, bool& SubscriptionDone) {
    Params::AkWaapiCalls_SubscribeToWaapi p{};
    p.WaapiUri = WaapiUri;
    p.WaapiOptions = WaapiOptions;
    p.Callback = Callback;
    p.SubscriptionId = SubscriptionId;
    p.SubscriptionDone = SubscriptionDone;
    if (!Runtime::Exec(self, "AkWaapiCalls", "SubscribeToWaapi", &p, (unsigned)sizeof(p))) return {};
    WaapiUri = p.WaapiUri;
    WaapiOptions = p.WaapiOptions;
    Callback = p.Callback;
    SubscriptionId = p.SubscriptionId;
    SubscriptionDone = p.SubscriptionDone;
    return p.ReturnValue;
}

FAKWaapiJsonObject Call_AkWaapiCalls_Unsubscribe(void* self, FAkWaapiSubscriptionId& SubscriptionId, bool& UnsubscriptionDone) {
    Params::AkWaapiCalls_Unsubscribe p{};
    p.SubscriptionId = SubscriptionId;
    p.UnsubscriptionDone = UnsubscriptionDone;
    if (!Runtime::Exec(self, "AkWaapiCalls", "Unsubscribe", &p, (unsigned)sizeof(p))) return {};
    SubscriptionId = p.SubscriptionId;
    UnsubscriptionDone = p.UnsubscriptionDone;
    return p.ReturnValue;
}

FString Call_AkWaapiJsonManager_Conv_FAKWaapiJsonObjectToString(void* self, FAKWaapiJsonObject INAKWaapiJsonObject) {
    Params::AkWaapiJsonManager_Conv_FAKWaapiJsonObjectToString p{};
    p.INAKWaapiJsonObject = INAKWaapiJsonObject;
    if (!Runtime::Exec(self, "AkWaapiJsonManager", "Conv_FAKWaapiJsonObjectToString", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_AkWaapiJsonManager_Conv_FAKWaapiJsonObjectToText(void* self, FAKWaapiJsonObject INAKWaapiJsonObject) {
    Params::AkWaapiJsonManager_Conv_FAKWaapiJsonObjectToText p{};
    p.INAKWaapiJsonObject = INAKWaapiJsonObject;
    if (!Runtime::Exec(self, "AkWaapiJsonManager", "Conv_FAKWaapiJsonObjectToText", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FAKWaapiJsonObject> Call_AkWaapiJsonManager_GetArrayField(void* self, FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject Target) {
    Params::AkWaapiJsonManager_GetArrayField p{};
    p.FieldName = FieldName;
    p.Target = Target;
    if (!Runtime::Exec(self, "AkWaapiJsonManager", "GetArrayField", &p, (unsigned)sizeof(p))) return {};
    FieldName = p.FieldName;
    return p.ReturnValue;
}

bool Call_AkWaapiJsonManager_GetBoolField(void* self, FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject Target) {
    Params::AkWaapiJsonManager_GetBoolField p{};
    p.FieldName = FieldName;
    p.Target = Target;
    if (!Runtime::Exec(self, "AkWaapiJsonManager", "GetBoolField", &p, (unsigned)sizeof(p))) return false;
    FieldName = p.FieldName;
    return p.ReturnValue;
}

int32 Call_AkWaapiJsonManager_GetIntegerField(void* self, FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject Target) {
    Params::AkWaapiJsonManager_GetIntegerField p{};
    p.FieldName = FieldName;
    p.Target = Target;
    if (!Runtime::Exec(self, "AkWaapiJsonManager", "GetIntegerField", &p, (unsigned)sizeof(p))) return {};
    FieldName = p.FieldName;
    return p.ReturnValue;
}

float Call_AkWaapiJsonManager_GetNumberField(void* self, FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject Target) {
    Params::AkWaapiJsonManager_GetNumberField p{};
    p.FieldName = FieldName;
    p.Target = Target;
    if (!Runtime::Exec(self, "AkWaapiJsonManager", "GetNumberField", &p, (unsigned)sizeof(p))) return {};
    FieldName = p.FieldName;
    return p.ReturnValue;
}

FAKWaapiJsonObject Call_AkWaapiJsonManager_GetObjectField(void* self, FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject Target) {
    Params::AkWaapiJsonManager_GetObjectField p{};
    p.FieldName = FieldName;
    p.Target = Target;
    if (!Runtime::Exec(self, "AkWaapiJsonManager", "GetObjectField", &p, (unsigned)sizeof(p))) return {};
    FieldName = p.FieldName;
    return p.ReturnValue;
}

FString Call_AkWaapiJsonManager_GetStringField(void* self, FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject Target) {
    Params::AkWaapiJsonManager_GetStringField p{};
    p.FieldName = FieldName;
    p.Target = Target;
    if (!Runtime::Exec(self, "AkWaapiJsonManager", "GetStringField", &p, (unsigned)sizeof(p))) return {};
    FieldName = p.FieldName;
    return p.ReturnValue;
}

FAKWaapiJsonObject Call_AkWaapiJsonManager_SetArrayObjectFields(void* self, FAkWaapiFieldNames& FieldName, TArray<FAKWaapiJsonObject>& FieldObjectValues, FAKWaapiJsonObject Target) {
    Params::AkWaapiJsonManager_SetArrayObjectFields p{};
    p.FieldName = FieldName;
    p.FieldObjectValues = FieldObjectValues;
    p.Target = Target;
    if (!Runtime::Exec(self, "AkWaapiJsonManager", "SetArrayObjectFields", &p, (unsigned)sizeof(p))) return {};
    FieldName = p.FieldName;
    FieldObjectValues = p.FieldObjectValues;
    return p.ReturnValue;
}

FAKWaapiJsonObject Call_AkWaapiJsonManager_SetArrayStringFields(void* self, FAkWaapiFieldNames& FieldName, TArray<FString>& FieldStringValues, FAKWaapiJsonObject Target) {
    Params::AkWaapiJsonManager_SetArrayStringFields p{};
    p.FieldName = FieldName;
    p.FieldStringValues = FieldStringValues;
    p.Target = Target;
    if (!Runtime::Exec(self, "AkWaapiJsonManager", "SetArrayStringFields", &p, (unsigned)sizeof(p))) return {};
    FieldName = p.FieldName;
    FieldStringValues = p.FieldStringValues;
    return p.ReturnValue;
}

FAKWaapiJsonObject Call_AkWaapiJsonManager_SetBoolField(void* self, FAkWaapiFieldNames& FieldName, bool FieldValue, FAKWaapiJsonObject Target) {
    Params::AkWaapiJsonManager_SetBoolField p{};
    p.FieldName = FieldName;
    p.FieldValue = FieldValue;
    p.Target = Target;
    if (!Runtime::Exec(self, "AkWaapiJsonManager", "SetBoolField", &p, (unsigned)sizeof(p))) return {};
    FieldName = p.FieldName;
    return p.ReturnValue;
}

FAKWaapiJsonObject Call_AkWaapiJsonManager_SetNumberField(void* self, FAkWaapiFieldNames& FieldName, float FieldValue, FAKWaapiJsonObject Target) {
    Params::AkWaapiJsonManager_SetNumberField p{};
    p.FieldName = FieldName;
    p.FieldValue = FieldValue;
    p.Target = Target;
    if (!Runtime::Exec(self, "AkWaapiJsonManager", "SetNumberField", &p, (unsigned)sizeof(p))) return {};
    FieldName = p.FieldName;
    return p.ReturnValue;
}

FAKWaapiJsonObject Call_AkWaapiJsonManager_SetObjectField(void* self, FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject FieldValue, FAKWaapiJsonObject Target) {
    Params::AkWaapiJsonManager_SetObjectField p{};
    p.FieldName = FieldName;
    p.FieldValue = FieldValue;
    p.Target = Target;
    if (!Runtime::Exec(self, "AkWaapiJsonManager", "SetObjectField", &p, (unsigned)sizeof(p))) return {};
    FieldName = p.FieldName;
    return p.ReturnValue;
}

FAKWaapiJsonObject Call_AkWaapiJsonManager_SetStringField(void* self, FAkWaapiFieldNames& FieldName, FString FieldValue, FAKWaapiJsonObject Target) {
    Params::AkWaapiJsonManager_SetStringField p{};
    p.FieldName = FieldName;
    p.FieldValue = FieldValue;
    p.Target = Target;
    if (!Runtime::Exec(self, "AkWaapiJsonManager", "SetStringField", &p, (unsigned)sizeof(p))) return {};
    FieldName = p.FieldName;
    return p.ReturnValue;
}

FString Call_AkWaapiUriConv_Conv_FAkWaapiUriToString(void* self, FAkWaapiUri& INAkWaapiUri) {
    Params::AkWaapiUriConv_Conv_FAkWaapiUriToString p{};
    p.INAkWaapiUri = INAkWaapiUri;
    if (!Runtime::Exec(self, "AkWaapiUriConv", "Conv_FAkWaapiUriToString", &p, (unsigned)sizeof(p))) return {};
    INAkWaapiUri = p.INAkWaapiUri;
    return p.ReturnValue;
}

FText Call_AkWaapiUriConv_Conv_FAkWaapiUriToText(void* self, FAkWaapiUri& INAkWaapiUri) {
    Params::AkWaapiUriConv_Conv_FAkWaapiUriToText p{};
    p.INAkWaapiUri = INAkWaapiUri;
    if (!Runtime::Exec(self, "AkWaapiUriConv", "Conv_FAkWaapiUriToText", &p, (unsigned)sizeof(p))) return {};
    INAkWaapiUri = p.INAkWaapiUri;
    return p.ReturnValue;
}

FString Call_AkWwiseTree_GetSearchText(void* self) {
    Params::AkWwiseTree_GetSearchText p{};
    if (!Runtime::Exec(self, "AkWwiseTree", "GetSearchText", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FAkWwiseObjectDetails Call_AkWwiseTree_GetSelectedItem(void* self) {
    Params::AkWwiseTree_GetSelectedItem p{};
    if (!Runtime::Exec(self, "AkWwiseTree", "GetSelectedItem", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_AkWwiseTree_SetSearchText(void* self, FString newText) {
    Params::AkWwiseTree_SetSearchText p{};
    p.newText = newText;
    if (!Runtime::Exec(self, "AkWwiseTree", "SetSearchText", &p, (unsigned)sizeof(p))) return;
}

FString Call_SAkWaapiFieldNamesConv_Conv_FAkWaapiFieldNamesToString(void* self, FAkWaapiFieldNames& INAkWaapiFieldNames) {
    Params::SAkWaapiFieldNamesConv_Conv_FAkWaapiFieldNamesToString p{};
    p.INAkWaapiFieldNames = INAkWaapiFieldNames;
    if (!Runtime::Exec(self, "SAkWaapiFieldNamesConv", "Conv_FAkWaapiFieldNamesToString", &p, (unsigned)sizeof(p))) return {};
    INAkWaapiFieldNames = p.INAkWaapiFieldNames;
    return p.ReturnValue;
}

FText Call_SAkWaapiFieldNamesConv_Conv_FAkWaapiFieldNamesToText(void* self, FAkWaapiFieldNames& INAkWaapiFieldNames) {
    Params::SAkWaapiFieldNamesConv_Conv_FAkWaapiFieldNamesToText p{};
    p.INAkWaapiFieldNames = INAkWaapiFieldNames;
    if (!Runtime::Exec(self, "SAkWaapiFieldNamesConv", "Conv_FAkWaapiFieldNamesToText", &p, (unsigned)sizeof(p))) return {};
    INAkWaapiFieldNames = p.INAkWaapiFieldNames;
    return p.ReturnValue;
}

void Call_AkAmbientSound_StartAmbientSound(void* self) {
    Runtime::Exec(self, "AkAmbientSound", "StartAmbientSound", nullptr, 0);
}

void Call_AkAmbientSound_StopAmbientSound(void* self) {
    Runtime::Exec(self, "AkAmbientSound", "StopAmbientSound", nullptr, 0);
}

void Call_AkBankComponent_LoadBankAsync(void* self) {
    Runtime::Exec(self, "AkBankComponent", "LoadBankAsync", nullptr, 0);
}

void Call_AkBankComponent_UnloadBankAsync(void* self) {
    Runtime::Exec(self, "AkBankComponent", "UnloadBankAsync", nullptr, 0);
}

void Call_AkGameObjectInterface_Stop(void* self) {
    Runtime::Exec(self, "AkGameObjectInterface", "Stop", nullptr, 0);
}

void Call_AkGameplayStatics_ClearBanks(void* self) {
    Runtime::Exec(self, "AkGameplayStatics", "ClearBanks", nullptr, 0);
}

void Call_AkGameplayStatics_StopAll(void* self) {
    Runtime::Exec(self, "AkGameplayStatics", "StopAll", nullptr, 0);
}

void Call_AkGameplayStatics_StopOutputCapture(void* self) {
    Runtime::Exec(self, "AkGameplayStatics", "StopOutputCapture", nullptr, 0);
}

void Call_AkGameplayStatics_StopProfilerCapture(void* self) {
    Runtime::Exec(self, "AkGameplayStatics", "StopProfilerCapture", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
