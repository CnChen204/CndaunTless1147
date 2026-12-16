// Dauntless 1.14.7 — package core_opener 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "core_opener_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_core_opener_C_DestroyCoreBPS(void* self, bool Destroy_Basic, bool Destroy_Ball, bool Destroy_3_Plug, bool Destroy_8_Plug) {
    Params::core_opener_C_DestroyCoreBPS p{};
    p.Destroy_Basic = Destroy_Basic;
    p.Destroy_Ball = Destroy_Ball;
    p.Destroy_3_Plug = Destroy_3_Plug;
    p.Destroy_8_Plug = Destroy_8_Plug;
    if (!Runtime::Exec(self, "core_opener_C", "DestroyCoreBPS", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_ExecuteUbergraph_core_opener(void* self, int32 EntryPoint) {
    Params::core_opener_C_ExecuteUbergraph_core_opener p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "core_opener_C", "ExecuteUbergraph_core_opener", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_Get_Icon_from_Item_ID(void* self, FString ItemId, TSoftObjectPtr<Texture2D>& Icon, FLinearColor& Linear_Colour, FLinearColor& CoreLevelColour) {
    Params::core_opener_C_Get_Icon_from_Item_ID p{};
    p.ItemId = ItemId;
    p.Icon = Icon;
    p.Linear_Colour = Linear_Colour;
    p.CoreLevelColour = CoreLevelColour;
    if (!Runtime::Exec(self, "core_opener_C", "Get Icon from Item ID", &p, (unsigned)sizeof(p))) return;
    Icon = p.Icon;
    Linear_Colour = p.Linear_Colour;
    CoreLevelColour = p.CoreLevelColour;
}

void Call_core_opener_C_GetActiveCore(void* self, struct Actor*& Active_Core, bool& IsValid) {
    Params::core_opener_C_GetActiveCore p{};
    p.Active_Core = Active_Core;
    p.IsValid = IsValid;
    if (!Runtime::Exec(self, "core_opener_C", "GetActiveCore", &p, (unsigned)sizeof(p))) return;
    Active_Core = p.Active_Core;
    IsValid = p.IsValid;
}

void Call_core_opener_C_Has_Cores_to_Unlock(void* self, bool& HasCore, TEnumAsByte<ECoreType>& CoreType) {
    Params::core_opener_C_Has_Cores_to_Unlock p{};
    p.HasCore = HasCore;
    p.CoreType = CoreType;
    if (!Runtime::Exec(self, "core_opener_C", "Has Cores to Unlock", &p, (unsigned)sizeof(p))) return;
    HasCore = p.HasCore;
    CoreType = p.CoreType;
}

void Call_core_opener_C_K2_OnBecomeViewTarget(void* self, struct PlayerController* PC) {
    Params::core_opener_C_K2_OnBecomeViewTarget p{};
    p.PC = PC;
    if (!Runtime::Exec(self, "core_opener_C", "K2_OnBecomeViewTarget", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_OnInteractionBegin_GetOriginalViewTarget(void* self, struct Pawn* self2) {
    Params::core_opener_C_OnInteractionBegin_GetOriginalViewTarget p{};
    p.self2 = self2;
    if (!Runtime::Exec(self, "core_opener_C", "OnInteractionBegin_GetOriginalViewTarget", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_OnLoaded_15E42471462612D44BA5ECB176E96724(void* self, struct Object* Loaded) {
    Params::core_opener_C_OnLoaded_15E42471462612D44BA5ECB176E96724 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "core_opener_C", "OnLoaded_15E42471462612D44BA5ECB176E96724", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_OnLoaded_301D17874C4E11C70ADB999B551115CE(void* self, struct Object* Loaded) {
    Params::core_opener_C_OnLoaded_301D17874C4E11C70ADB999B551115CE p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "core_opener_C", "OnLoaded_301D17874C4E11C70ADB999B551115CE", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_OnLoaded_AE1471914E5B126BFF5BF8B960B0AEE4(void* self, struct Object* Loaded) {
    Params::core_opener_C_OnLoaded_AE1471914E5B126BFF5BF8B960B0AEE4 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "core_opener_C", "OnLoaded_AE1471914E5B126BFF5BF8B960B0AEE4", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_OnLoaded_BC4CABB443137E5D23E4F0BFFE9F6C81(void* self, struct Object* Loaded) {
    Params::core_opener_C_OnLoaded_BC4CABB443137E5D23E4F0BFFE9F6C81 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "core_opener_C", "OnLoaded_BC4CABB443137E5D23E4F0BFFE9F6C81", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_OnUserCompletedInteraction(void* self, struct ArchonInteractionUserComponent* User) {
    Params::core_opener_C_OnUserCompletedInteraction p{};
    p.User = User;
    if (!Runtime::Exec(self, "core_opener_C", "OnUserCompletedInteraction", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::core_opener_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "core_opener_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_ReduceSpinBy(void* self, float ReduceBy) {
    Params::core_opener_C_ReduceSpinBy p{};
    p.ReduceBy = ReduceBy;
    if (!Runtime::Exec(self, "core_opener_C", "ReduceSpinBy", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_Set_FX_Rarity_TINT(void* self, FLinearColor Param) {
    Params::core_opener_C_Set_FX_Rarity_TINT p{};
    p.Param = Param;
    if (!Runtime::Exec(self, "core_opener_C", "Set FX Rarity TINT", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_SetRotationMomentum(void* self, float MomentumPercent) {
    Params::core_opener_C_SetRotationMomentum p{};
    p.MomentumPercent = MomentumPercent;
    if (!Runtime::Exec(self, "core_opener_C", "SetRotationMomentum", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_Setup3PlugCore(void* self, FString ItemId) {
    Params::core_opener_C_Setup3PlugCore p{};
    p.ItemId = ItemId;
    if (!Runtime::Exec(self, "core_opener_C", "Setup3PlugCore", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_Setup8PlugCore(void* self, FString ItemId) {
    Params::core_opener_C_Setup8PlugCore p{};
    p.ItemId = ItemId;
    if (!Runtime::Exec(self, "core_opener_C", "Setup8PlugCore", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_SetupBallCore(void* self, FString ItemId) {
    Params::core_opener_C_SetupBallCore p{};
    p.ItemId = ItemId;
    if (!Runtime::Exec(self, "core_opener_C", "SetupBallCore", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_SetupBasicCore(void* self, FString ItemId) {
    Params::core_opener_C_SetupBasicCore p{};
    p.ItemId = ItemId;
    if (!Runtime::Exec(self, "core_opener_C", "SetupBasicCore", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_UpdateCoreFXLights(void* self, float SwitchFrequency, float SwitchDecayRatio) {
    Params::core_opener_C_UpdateCoreFXLights p{};
    p.SwitchFrequency = SwitchFrequency;
    p.SwitchDecayRatio = SwitchDecayRatio;
    if (!Runtime::Exec(self, "core_opener_C", "UpdateCoreFXLights", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_UpdateCoreItemView(void* self, struct ArchonInventoryItem* Core_Item_Reference) {
    Params::core_opener_C_UpdateCoreItemView p{};
    p.Core_Item_Reference = Core_Item_Reference;
    if (!Runtime::Exec(self, "core_opener_C", "UpdateCoreItemView", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_UpdateCoreModel(void* self, struct ArchonInventoryItem* CoreItemReference) {
    Params::core_opener_C_UpdateCoreModel p{};
    p.CoreItemReference = CoreItemReference;
    if (!Runtime::Exec(self, "core_opener_C", "UpdateCoreModel", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_UpdateCoreSpin(void* self, struct Actor* Core, float DeltaTime) {
    Params::core_opener_C_UpdateCoreSpin p{};
    p.Core = Core;
    p.DeltaTime = DeltaTime;
    if (!Runtime::Exec(self, "core_opener_C", "UpdateCoreSpin", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_UpdateDecals_FromUI(void* self, bool ShowPlayer1_Decal, bool Player1_IsChampion, bool ShowPlayer2_Decal, bool ShowPlayer3_Decal, bool ShowPlayer4_Decal) {
    Params::core_opener_C_UpdateDecals_FromUI p{};
    p.ShowPlayer1_Decal = ShowPlayer1_Decal;
    p.Player1_IsChampion = Player1_IsChampion;
    p.ShowPlayer2_Decal = ShowPlayer2_Decal;
    p.ShowPlayer3_Decal = ShowPlayer3_Decal;
    p.ShowPlayer4_Decal = ShowPlayer4_Decal;
    if (!Runtime::Exec(self, "core_opener_C", "UpdateDecals_FromUI", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_C_CreateUI(void* self) {
    Runtime::Exec(self, "core_opener_C", "CreateUI", nullptr, 0);
}

void Call_core_opener_C_Dissolve_3_Plug_Core(void* self) {
    Runtime::Exec(self, "core_opener_C", "Dissolve 3 Plug Core", nullptr, 0);
}

void Call_core_opener_C_Dissolve_Core_8Plug(void* self) {
    Runtime::Exec(self, "core_opener_C", "Dissolve Core 8Plug", nullptr, 0);
}

void Call_core_opener_C_Dissolve_Core_Ball(void* self) {
    Runtime::Exec(self, "core_opener_C", "Dissolve Core Ball", nullptr, 0);
}

void Call_core_opener_C_DissolveBasicCore(void* self) {
    Runtime::Exec(self, "core_opener_C", "DissolveBasicCore", nullptr, 0);
}

void Call_core_opener_C_HasNoCores(void* self) {
    Runtime::Exec(self, "core_opener_C", "HasNoCores", nullptr, 0);
}

void Call_core_opener_C_OnMenuClosed(void* self) {
    Runtime::Exec(self, "core_opener_C", "OnMenuClosed", nullptr, 0);
}

void Call_core_opener_C_PlayCoreOpenAnimation(void* self) {
    Runtime::Exec(self, "core_opener_C", "PlayCoreOpenAnimation", nullptr, 0);
}

void Call_core_opener_C_Refresh_Marker(void* self) {
    Runtime::Exec(self, "core_opener_C", "Refresh Marker", nullptr, 0);
}

void Call_core_opener_C_RemoveAllCoresToExit(void* self) {
    Runtime::Exec(self, "core_opener_C", "RemoveAllCoresToExit", nullptr, 0);
}

void Call_core_opener_C_ResetCamera(void* self) {
    Runtime::Exec(self, "core_opener_C", "ResetCamera", nullptr, 0);
}

void Call_core_opener_C_UnhideAllPlayers(void* self) {
    Runtime::Exec(self, "core_opener_C", "UnhideAllPlayers", nullptr, 0);
}

void Call_core_opener_C_ZoomOutCameraOnOpen(void* self) {
    Runtime::Exec(self, "core_opener_C", "ZoomOutCameraOnOpen", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
