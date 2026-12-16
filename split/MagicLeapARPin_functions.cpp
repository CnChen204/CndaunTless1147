// Dauntless 1.14.7 — package MagicLeapARPin 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "MagicLeapARPin_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_MagicLeapARPinComponent_AttemptPinDataRestoration(void* self) {
    Params::MagicLeapARPinComponent_AttemptPinDataRestoration p{};
    if (!Runtime::Exec(self, "MagicLeapARPinComponent", "AttemptPinDataRestoration", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct MagicLeapARPinSaveGame* Call_MagicLeapARPinComponent_GetPinData(void* self, struct UClass* PinDataClass) {
    Params::MagicLeapARPinComponent_GetPinData p{};
    p.PinDataClass = PinDataClass;
    if (!Runtime::Exec(self, "MagicLeapARPinComponent", "GetPinData", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_MagicLeapARPinComponent_GetPinState(void* self, FMagicLeapARPinState& State) {
    Params::MagicLeapARPinComponent_GetPinState p{};
    p.State = State;
    if (!Runtime::Exec(self, "MagicLeapARPinComponent", "GetPinState", &p, (unsigned)sizeof(p))) return false;
    State = p.State;
    return p.ReturnValue;
}

bool Call_MagicLeapARPinComponent_GetPinnedPinID(void* self, FGuid& PinId) {
    Params::MagicLeapARPinComponent_GetPinnedPinID p{};
    p.PinId = PinId;
    if (!Runtime::Exec(self, "MagicLeapARPinComponent", "GetPinnedPinID", &p, (unsigned)sizeof(p))) return false;
    PinId = p.PinId;
    return p.ReturnValue;
}

bool Call_MagicLeapARPinComponent_IsPinned(void* self) {
    Params::MagicLeapARPinComponent_IsPinned p{};
    if (!Runtime::Exec(self, "MagicLeapARPinComponent", "IsPinned", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_MagicLeapARPinComponent_MagicLeapARPinDataLoadAttemptCompleted__DelegateSignature(void* self, bool bDataRestored) {
    Params::MagicLeapARPinComponent_MagicLeapARPinDataLoadAttemptCompleted__DelegateSignature p{};
    p.bDataRestored = bDataRestored;
    if (!Runtime::Exec(self, "MagicLeapARPinComponent", "MagicLeapARPinDataLoadAttemptCompleted__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_MagicLeapARPinComponent_PersistentEntityPinned__DelegateSignature(void* self, bool bRestoredOrSynced) {
    Params::MagicLeapARPinComponent_PersistentEntityPinned__DelegateSignature p{};
    p.bRestoredOrSynced = bRestoredOrSynced;
    if (!Runtime::Exec(self, "MagicLeapARPinComponent", "PersistentEntityPinned__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

bool Call_MagicLeapARPinComponent_PinActor(void* self, struct Actor* ActorToPin) {
    Params::MagicLeapARPinComponent_PinActor p{};
    p.ActorToPin = ActorToPin;
    if (!Runtime::Exec(self, "MagicLeapARPinComponent", "PinActor", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MagicLeapARPinComponent_PinRestoredOrSynced(void* self) {
    Params::MagicLeapARPinComponent_PinRestoredOrSynced p{};
    if (!Runtime::Exec(self, "MagicLeapARPinComponent", "PinRestoredOrSynced", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MagicLeapARPinComponent_PinSceneComponent(void* self, struct SceneComponent* ComponentToPin) {
    Params::MagicLeapARPinComponent_PinSceneComponent p{};
    p.ComponentToPin = ComponentToPin;
    if (!Runtime::Exec(self, "MagicLeapARPinComponent", "PinSceneComponent", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MagicLeapARPinComponent_PinToID(void* self, FGuid& PinId) {
    Params::MagicLeapARPinComponent_PinToID p{};
    p.PinId = PinId;
    if (!Runtime::Exec(self, "MagicLeapARPinComponent", "PinToID", &p, (unsigned)sizeof(p))) return false;
    PinId = p.PinId;
    return p.ReturnValue;
}

bool Call_MagicLeapARPinComponent_PinToRestoredOrSyncedID(void* self) {
    Params::MagicLeapARPinComponent_PinToRestoredOrSyncedID p{};
    if (!Runtime::Exec(self, "MagicLeapARPinComponent", "PinToRestoredOrSyncedID", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct MagicLeapARPinSaveGame* Call_MagicLeapARPinComponent_TryGetPinData(void* self, struct UClass* InPinDataClass, bool& OutPinDataValid) {
    Params::MagicLeapARPinComponent_TryGetPinData p{};
    p.InPinDataClass = InPinDataClass;
    p.OutPinDataValid = OutPinDataValid;
    if (!Runtime::Exec(self, "MagicLeapARPinComponent", "TryGetPinData", &p, (unsigned)sizeof(p))) return nullptr;
    OutPinDataValid = p.OutPinDataValid;
    return p.ReturnValue;
}

FString Call_MagicLeapARPinFunctionLibrary_ARPinIdToString(void* self, FGuid& ARPinId) {
    Params::MagicLeapARPinFunctionLibrary_ARPinIdToString p{};
    p.ARPinId = ARPinId;
    if (!Runtime::Exec(self, "MagicLeapARPinFunctionLibrary", "ARPinIdToString", &p, (unsigned)sizeof(p))) return {};
    ARPinId = p.ARPinId;
    return p.ReturnValue;
}

void Call_MagicLeapARPinFunctionLibrary_BindToOnMagicLeapARPinUpdatedDelegate(void* self, FMulticastScriptDelegate& Delegate) {
    Params::MagicLeapARPinFunctionLibrary_BindToOnMagicLeapARPinUpdatedDelegate p{};
    p.Delegate = Delegate;
    if (!Runtime::Exec(self, "MagicLeapARPinFunctionLibrary", "BindToOnMagicLeapARPinUpdatedDelegate", &p, (unsigned)sizeof(p))) return;
    Delegate = p.Delegate;
}

void Call_MagicLeapARPinFunctionLibrary_BindToOnMagicLeapContentBindingFoundDelegate(void* self, FMulticastScriptDelegate& Delegate) {
    Params::MagicLeapARPinFunctionLibrary_BindToOnMagicLeapContentBindingFoundDelegate p{};
    p.Delegate = Delegate;
    if (!Runtime::Exec(self, "MagicLeapARPinFunctionLibrary", "BindToOnMagicLeapContentBindingFoundDelegate", &p, (unsigned)sizeof(p))) return;
    Delegate = p.Delegate;
}

EMagicLeapPassableWorldError Call_MagicLeapARPinFunctionLibrary_CreateTracker(void* self) {
    Params::MagicLeapARPinFunctionLibrary_CreateTracker p{};
    if (!Runtime::Exec(self, "MagicLeapARPinFunctionLibrary", "CreateTracker", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EMagicLeapPassableWorldError Call_MagicLeapARPinFunctionLibrary_DestroyTracker(void* self) {
    Params::MagicLeapARPinFunctionLibrary_DestroyTracker p{};
    if (!Runtime::Exec(self, "MagicLeapARPinFunctionLibrary", "DestroyTracker", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_MagicLeapARPinFunctionLibrary_GetARPinPositionAndOrientation(void* self, FGuid& PinId, FVector& Position, FRotator& Orientation, bool& PinFoundInEnvironment) {
    Params::MagicLeapARPinFunctionLibrary_GetARPinPositionAndOrientation p{};
    p.PinId = PinId;
    p.Position = Position;
    p.Orientation = Orientation;
    p.PinFoundInEnvironment = PinFoundInEnvironment;
    if (!Runtime::Exec(self, "MagicLeapARPinFunctionLibrary", "GetARPinPositionAndOrientation", &p, (unsigned)sizeof(p))) return false;
    PinId = p.PinId;
    Position = p.Position;
    Orientation = p.Orientation;
    PinFoundInEnvironment = p.PinFoundInEnvironment;
    return p.ReturnValue;
}

bool Call_MagicLeapARPinFunctionLibrary_GetARPinPositionAndOrientation_TrackingSpace(void* self, FGuid& PinId, FVector& Position, FRotator& Orientation, bool& PinFoundInEnvironment) {
    Params::MagicLeapARPinFunctionLibrary_GetARPinPositionAndOrientation_TrackingSpace p{};
    p.PinId = PinId;
    p.Position = Position;
    p.Orientation = Orientation;
    p.PinFoundInEnvironment = PinFoundInEnvironment;
    if (!Runtime::Exec(self, "MagicLeapARPinFunctionLibrary", "GetARPinPositionAndOrientation_TrackingSpace", &p, (unsigned)sizeof(p))) return false;
    PinId = p.PinId;
    Position = p.Position;
    Orientation = p.Orientation;
    PinFoundInEnvironment = p.PinFoundInEnvironment;
    return p.ReturnValue;
}

EMagicLeapPassableWorldError Call_MagicLeapARPinFunctionLibrary_GetARPinState(void* self, FGuid& PinId, FMagicLeapARPinState& State) {
    Params::MagicLeapARPinFunctionLibrary_GetARPinState p{};
    p.PinId = PinId;
    p.State = State;
    if (!Runtime::Exec(self, "MagicLeapARPinFunctionLibrary", "GetARPinState", &p, (unsigned)sizeof(p))) return {};
    PinId = p.PinId;
    State = p.State;
    return p.ReturnValue;
}

FString Call_MagicLeapARPinFunctionLibrary_GetARPinStateToString(void* self, FMagicLeapARPinState& State) {
    Params::MagicLeapARPinFunctionLibrary_GetARPinStateToString p{};
    p.State = State;
    if (!Runtime::Exec(self, "MagicLeapARPinFunctionLibrary", "GetARPinStateToString", &p, (unsigned)sizeof(p))) return {};
    State = p.State;
    return p.ReturnValue;
}

EMagicLeapPassableWorldError Call_MagicLeapARPinFunctionLibrary_GetAvailableARPins(void* self, int32 NumRequested, TArray<FGuid>& Pins) {
    Params::MagicLeapARPinFunctionLibrary_GetAvailableARPins p{};
    p.NumRequested = NumRequested;
    p.Pins = Pins;
    if (!Runtime::Exec(self, "MagicLeapARPinFunctionLibrary", "GetAvailableARPins", &p, (unsigned)sizeof(p))) return {};
    Pins = p.Pins;
    return p.ReturnValue;
}

EMagicLeapPassableWorldError Call_MagicLeapARPinFunctionLibrary_GetClosestARPin(void* self, FVector& SearchPoint, FGuid& PinId) {
    Params::MagicLeapARPinFunctionLibrary_GetClosestARPin p{};
    p.SearchPoint = SearchPoint;
    p.PinId = PinId;
    if (!Runtime::Exec(self, "MagicLeapARPinFunctionLibrary", "GetClosestARPin", &p, (unsigned)sizeof(p))) return {};
    SearchPoint = p.SearchPoint;
    PinId = p.PinId;
    return p.ReturnValue;
}

int32 Call_MagicLeapARPinFunctionLibrary_GetContentBindingSaveGameUserIndex(void* self) {
    Params::MagicLeapARPinFunctionLibrary_GetContentBindingSaveGameUserIndex p{};
    if (!Runtime::Exec(self, "MagicLeapARPinFunctionLibrary", "GetContentBindingSaveGameUserIndex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EMagicLeapPassableWorldError Call_MagicLeapARPinFunctionLibrary_GetGlobalQueryFilter(void* self, FMagicLeapARPinQuery& CurrentGlobalFilter) {
    Params::MagicLeapARPinFunctionLibrary_GetGlobalQueryFilter p{};
    p.CurrentGlobalFilter = CurrentGlobalFilter;
    if (!Runtime::Exec(self, "MagicLeapARPinFunctionLibrary", "GetGlobalQueryFilter", &p, (unsigned)sizeof(p))) return {};
    CurrentGlobalFilter = p.CurrentGlobalFilter;
    return p.ReturnValue;
}

EMagicLeapPassableWorldError Call_MagicLeapARPinFunctionLibrary_GetNumAvailableARPins(void* self, int32& Count) {
    Params::MagicLeapARPinFunctionLibrary_GetNumAvailableARPins p{};
    p.Count = Count;
    if (!Runtime::Exec(self, "MagicLeapARPinFunctionLibrary", "GetNumAvailableARPins", &p, (unsigned)sizeof(p))) return {};
    Count = p.Count;
    return p.ReturnValue;
}

bool Call_MagicLeapARPinFunctionLibrary_IsTrackerValid(void* self) {
    Params::MagicLeapARPinFunctionLibrary_IsTrackerValid p{};
    if (!Runtime::Exec(self, "MagicLeapARPinFunctionLibrary", "IsTrackerValid", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MagicLeapARPinFunctionLibrary_ParseStringToARPinId(void* self, FString PinIdString, FGuid& ARPinId) {
    Params::MagicLeapARPinFunctionLibrary_ParseStringToARPinId p{};
    p.PinIdString = PinIdString;
    p.ARPinId = ARPinId;
    if (!Runtime::Exec(self, "MagicLeapARPinFunctionLibrary", "ParseStringToARPinId", &p, (unsigned)sizeof(p))) return false;
    ARPinId = p.ARPinId;
    return p.ReturnValue;
}

EMagicLeapPassableWorldError Call_MagicLeapARPinFunctionLibrary_QueryARPins(void* self, FMagicLeapARPinQuery& Query, TArray<FGuid>& Pins) {
    Params::MagicLeapARPinFunctionLibrary_QueryARPins p{};
    p.Query = Query;
    p.Pins = Pins;
    if (!Runtime::Exec(self, "MagicLeapARPinFunctionLibrary", "QueryARPins", &p, (unsigned)sizeof(p))) return {};
    Query = p.Query;
    Pins = p.Pins;
    return p.ReturnValue;
}

void Call_MagicLeapARPinFunctionLibrary_SetContentBindingSaveGameUserIndex(void* self, int32 UserIndex) {
    Params::MagicLeapARPinFunctionLibrary_SetContentBindingSaveGameUserIndex p{};
    p.UserIndex = UserIndex;
    if (!Runtime::Exec(self, "MagicLeapARPinFunctionLibrary", "SetContentBindingSaveGameUserIndex", &p, (unsigned)sizeof(p))) return;
}

EMagicLeapPassableWorldError Call_MagicLeapARPinFunctionLibrary_SetGlobalQueryFilter(void* self, FMagicLeapARPinQuery& InGlobalFilter) {
    Params::MagicLeapARPinFunctionLibrary_SetGlobalQueryFilter p{};
    p.InGlobalFilter = InGlobalFilter;
    if (!Runtime::Exec(self, "MagicLeapARPinFunctionLibrary", "SetGlobalQueryFilter", &p, (unsigned)sizeof(p))) return {};
    InGlobalFilter = p.InGlobalFilter;
    return p.ReturnValue;
}

void Call_MagicLeapARPinFunctionLibrary_UnBindToOnMagicLeapARPinUpdatedDelegate(void* self, FMulticastScriptDelegate& Delegate) {
    Params::MagicLeapARPinFunctionLibrary_UnBindToOnMagicLeapARPinUpdatedDelegate p{};
    p.Delegate = Delegate;
    if (!Runtime::Exec(self, "MagicLeapARPinFunctionLibrary", "UnBindToOnMagicLeapARPinUpdatedDelegate", &p, (unsigned)sizeof(p))) return;
    Delegate = p.Delegate;
}

void Call_MagicLeapARPinFunctionLibrary_UnBindToOnMagicLeapContentBindingFoundDelegate(void* self, FMulticastScriptDelegate& Delegate) {
    Params::MagicLeapARPinFunctionLibrary_UnBindToOnMagicLeapContentBindingFoundDelegate p{};
    p.Delegate = Delegate;
    if (!Runtime::Exec(self, "MagicLeapARPinFunctionLibrary", "UnBindToOnMagicLeapContentBindingFoundDelegate", &p, (unsigned)sizeof(p))) return;
    Delegate = p.Delegate;
}

void Call_MagicLeapARPinRenderer_SetVisibilityOverride(void* self, bool InVisibilityOverride) {
    Params::MagicLeapARPinRenderer_SetVisibilityOverride p{};
    p.InVisibilityOverride = InVisibilityOverride;
    if (!Runtime::Exec(self, "MagicLeapARPinRenderer", "SetVisibilityOverride", &p, (unsigned)sizeof(p))) return;
}

void Call_MagicLeapARPinComponent_AttemptPinDataRestorationAsync(void* self) {
    Runtime::Exec(self, "MagicLeapARPinComponent", "AttemptPinDataRestorationAsync", nullptr, 0);
}

void Call_MagicLeapARPinComponent_PinToBestFit(void* self) {
    Runtime::Exec(self, "MagicLeapARPinComponent", "PinToBestFit", nullptr, 0);
}

void Call_MagicLeapARPinComponent_UnPin(void* self) {
    Runtime::Exec(self, "MagicLeapARPinComponent", "UnPin", nullptr, 0);
}

void Call_MagicLeapARPinInfoActorBase_OnUpdateARPinState(void* self) {
    Runtime::Exec(self, "MagicLeapARPinInfoActorBase", "OnUpdateARPinState", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
