// Dauntless 1.14.7 — package BPGM_City 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BPGM_City_functions.hpp"

namespace CndaunTless {
namespace Call {

FName Call_BPGM_City_C_ChoosePlayerStartGroup(void* self, struct ArchonPlayerController* Player) {
    Params::BPGM_City_C_ChoosePlayerStartGroup p{};
    p.Player = Player;
    if (!Runtime::Exec(self, "BPGM_City_C", "ChoosePlayerStartGroup", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_BPGM_City_C_DidSetupIntroCinematic(void* self) {
    Params::BPGM_City_C_DidSetupIntroCinematic p{};
    if (!Runtime::Exec(self, "BPGM_City_C", "DidSetupIntroCinematic", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_BPGM_City_C_ExecuteUbergraph_BPGM_City(void* self, int32 EntryPoint) {
    Params::BPGM_City_C_ExecuteUbergraph_BPGM_City p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "BPGM_City_C", "ExecuteUbergraph_BPGM_City", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_City_C_GetCurrentSpawnedBehemoths(void* self, TArray<ArchonBehemoth*>& CurrentSpawnedBehemoths) {
    Params::BPGM_City_C_GetCurrentSpawnedBehemoths p{};
    p.CurrentSpawnedBehemoths = CurrentSpawnedBehemoths;
    if (!Runtime::Exec(self, "BPGM_City_C", "GetCurrentSpawnedBehemoths", &p, (unsigned)sizeof(p))) return;
    CurrentSpawnedBehemoths = p.CurrentSpawnedBehemoths;
}

void Call_BPGM_City_C_GetGameModeType(void* self, TEnumAsByte<Egame_mode_type>& GameModeType) {
    Params::BPGM_City_C_GetGameModeType p{};
    p.GameModeType = GameModeType;
    if (!Runtime::Exec(self, "BPGM_City_C", "GetGameModeType", &p, (unsigned)sizeof(p))) return;
    GameModeType = p.GameModeType;
}

void Call_BPGM_City_C_GetMusicSystem(void* self, TScriptInterface<IInterface>& MusicSystem) {
    Params::BPGM_City_C_GetMusicSystem p{};
    p.MusicSystem = MusicSystem;
    if (!Runtime::Exec(self, "BPGM_City_C", "GetMusicSystem", &p, (unsigned)sizeof(p))) return;
    MusicSystem = p.MusicSystem;
}

void Call_BPGM_City_C_IsIntroCinematicEnabled(void* self, bool& Enabled) {
    Params::BPGM_City_C_IsIntroCinematicEnabled p{};
    p.Enabled = Enabled;
    if (!Runtime::Exec(self, "BPGM_City_C", "IsIntroCinematicEnabled", &p, (unsigned)sizeof(p))) return;
    Enabled = p.Enabled;
}

void Call_BPGM_City_C_K2_OnLogout(void* self, struct Controller* ExitingController) {
    Params::BPGM_City_C_K2_OnLogout p{};
    p.ExitingController = ExitingController;
    if (!Runtime::Exec(self, "BPGM_City_C", "K2_OnLogout", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_City_C_K2_OnSetMatchState(void* self, FName NewState) {
    Params::BPGM_City_C_K2_OnSetMatchState p{};
    p.NewState = NewState;
    if (!Runtime::Exec(self, "BPGM_City_C", "K2_OnSetMatchState", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_City_C_K2_PostLogin(void* self, struct PlayerController* NewPlayer) {
    Params::BPGM_City_C_K2_PostLogin p{};
    p.NewPlayer = NewPlayer;
    if (!Runtime::Exec(self, "BPGM_City_C", "K2_PostLogin", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_City_C_OnLoaded_7916114F47324F51E49A288949879423(void* self, struct UClass* Loaded) {
    Params::BPGM_City_C_OnLoaded_7916114F47324F51E49A288949879423 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "BPGM_City_C", "OnLoaded_7916114F47324F51E49A288949879423", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_City_C_OnLoaded_7C702E104B0B584C240AED9E30DFAC00(void* self, struct UClass* Loaded) {
    Params::BPGM_City_C_OnLoaded_7C702E104B0B584C240AED9E30DFAC00 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "BPGM_City_C", "OnLoaded_7C702E104B0B584C240AED9E30DFAC00", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_City_C_OnLoaded_CB047176483E6DBC3B9FA1A31481BAF7(void* self, struct UClass* Loaded) {
    Params::BPGM_City_C_OnLoaded_CB047176483E6DBC3B9FA1A31481BAF7 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "BPGM_City_C", "OnLoaded_CB047176483E6DBC3B9FA1A31481BAF7", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_City_C_OnLoaded_DB255E6F48B377D35EE73980C0C534C1(void* self, struct UClass* Loaded) {
    Params::BPGM_City_C_OnLoaded_DB255E6F48B377D35EE73980C0C534C1 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "BPGM_City_C", "OnLoaded_DB255E6F48B377D35EE73980C0C534C1", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_City_C_PlayerCharacterSpawned(void* self, struct ArchonCharacter* PlayerCharacter) {
    Params::BPGM_City_C_PlayerCharacterSpawned p{};
    p.PlayerCharacter = PlayerCharacter;
    if (!Runtime::Exec(self, "BPGM_City_C", "PlayerCharacterSpawned", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_City_C_SetAtmosphereSpawner(void* self, struct AtmosphereSpawner* AtmosphereSpawner) {
    Params::BPGM_City_C_SetAtmosphereSpawner p{};
    p.AtmosphereSpawner_ = AtmosphereSpawner;
    if (!Runtime::Exec(self, "BPGM_City_C", "SetAtmosphereSpawner", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_City_C_SpawnAtmosphereFromClass(void* self, struct UClass* In_Class) {
    Params::BPGM_City_C_SpawnAtmosphereFromClass p{};
    p.In_Class = In_Class;
    if (!Runtime::Exec(self, "BPGM_City_C", "SpawnAtmosphereFromClass", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_City_C_TriggerIntroCinematic(void* self, struct PlayerController* Player) {
    Params::BPGM_City_C_TriggerIntroCinematic p{};
    p.Player = Player;
    if (!Runtime::Exec(self, "BPGM_City_C", "TriggerIntroCinematic", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_City_C_TriggerSetAtmpsphereSpawner(void* self, struct AtmosphereSpawner* AtmosphereSpawner) {
    Params::BPGM_City_C_TriggerSetAtmpsphereSpawner p{};
    p.AtmosphereSpawner_ = AtmosphereSpawner;
    if (!Runtime::Exec(self, "BPGM_City_C", "TriggerSetAtmpsphereSpawner", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_City_C_MoveCharactersToArrival(void* self) {
    Runtime::Exec(self, "BPGM_City_C", "MoveCharactersToArrival", nullptr, 0);
}

void Call_BPGM_City_C_TriggerEndOfHuntSequence(void* self) {
    Runtime::Exec(self, "BPGM_City_C", "TriggerEndOfHuntSequence", nullptr, 0);
}

void Call_BPGM_City_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "BPGM_City_C", "UserConstructionScript", nullptr, 0);
}

void Call_BPGM_City_C_WaitForSetAtmosphereSpawner(void* self) {
    Runtime::Exec(self, "BPGM_City_C", "WaitForSetAtmosphereSpawner", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
