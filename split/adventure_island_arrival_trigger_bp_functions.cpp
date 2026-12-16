// Dauntless 1.14.7 — package adventure_island_arrival_trigger_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "adventure_island_arrival_trigger_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_adventure_island_arrival_trigger_bp_C_ExecuteUbergraph_adventure_island_arrival_trigger_bp(void* self, int32 EntryPoint) {
    Params::adventure_island_arrival_trigger_bp_C_ExecuteUbergraph_adventure_island_arrival_trigger_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "adventure_island_arrival_trigger_bp_C", "ExecuteUbergraph_adventure_island_arrival_trigger_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_adventure_island_arrival_trigger_bp_C_GetIntroAnimSequences(void* self, TArray<FActorAnimPair>& IntroAnimSequences) {
    Params::adventure_island_arrival_trigger_bp_C_GetIntroAnimSequences p{};
    p.IntroAnimSequences = IntroAnimSequences;
    if (!Runtime::Exec(self, "adventure_island_arrival_trigger_bp_C", "GetIntroAnimSequences", &p, (unsigned)sizeof(p))) return;
    IntroAnimSequences = p.IntroAnimSequences;
}

bool Call_adventure_island_arrival_trigger_bp_C_HasFinishedLoading(void* self) {
    Params::adventure_island_arrival_trigger_bp_C_HasFinishedLoading p{};
    if (!Runtime::Exec(self, "adventure_island_arrival_trigger_bp_C", "HasFinishedLoading", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_adventure_island_arrival_trigger_bp_C_OnLoaded_04A8FA9F435037C1851406AC1452A2D7(void* self, struct Object* Loaded) {
    Params::adventure_island_arrival_trigger_bp_C_OnLoaded_04A8FA9F435037C1851406AC1452A2D7 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "adventure_island_arrival_trigger_bp_C", "OnLoaded_04A8FA9F435037C1851406AC1452A2D7", &p, (unsigned)sizeof(p))) return;
}

void Call_adventure_island_arrival_trigger_bp_C_Play(void* self, struct Actor* PlayerCharacter) {
    Params::adventure_island_arrival_trigger_bp_C_Play p{};
    p.PlayerCharacter = PlayerCharacter;
    if (!Runtime::Exec(self, "adventure_island_arrival_trigger_bp_C", "Play", &p, (unsigned)sizeof(p))) return;
}

void Call_adventure_island_arrival_trigger_bp_C_Preload(void* self, struct ArchonPlayerController* ActiveController) {
    Params::adventure_island_arrival_trigger_bp_C_Preload p{};
    p.ActiveController = ActiveController;
    if (!Runtime::Exec(self, "adventure_island_arrival_trigger_bp_C", "Preload", &p, (unsigned)sizeof(p))) return;
}

void Call_adventure_island_arrival_trigger_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::adventure_island_arrival_trigger_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "adventure_island_arrival_trigger_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_adventure_island_arrival_trigger_bp_C_RelevantToLocalController(void* self, bool& Relevant) {
    Params::adventure_island_arrival_trigger_bp_C_RelevantToLocalController p{};
    p.Relevant = Relevant;
    if (!Runtime::Exec(self, "adventure_island_arrival_trigger_bp_C", "RelevantToLocalController", &p, (unsigned)sizeof(p))) return;
    Relevant = p.Relevant;
}

void Call_adventure_island_arrival_trigger_bp_C_SetClientCinematicState(void* self, TEnumAsByte<ECinematicPlayerState> CinematicState) {
    Params::adventure_island_arrival_trigger_bp_C_SetClientCinematicState p{};
    p.CinematicState = CinematicState;
    if (!Runtime::Exec(self, "adventure_island_arrival_trigger_bp_C", "SetClientCinematicState", &p, (unsigned)sizeof(p))) return;
}

void Call_adventure_island_arrival_trigger_bp_C_IslandApproachComplete(void* self) {
    Runtime::Exec(self, "adventure_island_arrival_trigger_bp_C", "IslandApproachComplete", nullptr, 0);
}

void Call_adventure_island_arrival_trigger_bp_C_OnClientArrivalStop(void* self) {
    Runtime::Exec(self, "adventure_island_arrival_trigger_bp_C", "OnClientArrivalStop", nullptr, 0);
}

void Call_adventure_island_arrival_trigger_bp_C_OnRep_ReplicatedArrivalAnimSequence(void* self) {
    Runtime::Exec(self, "adventure_island_arrival_trigger_bp_C", "OnRep_ReplicatedArrivalAnimSequence", nullptr, 0);
}

void Call_adventure_island_arrival_trigger_bp_C_PreloadOnClient(void* self) {
    Runtime::Exec(self, "adventure_island_arrival_trigger_bp_C", "PreloadOnClient", nullptr, 0);
}

void Call_adventure_island_arrival_trigger_bp_C_Server_PositionActorsAtEnd(void* self) {
    Runtime::Exec(self, "adventure_island_arrival_trigger_bp_C", "Server_PositionActorsAtEnd", nullptr, 0);
}

void Call_adventure_island_arrival_trigger_bp_C_SetCinematicMaterials(void* self) {
    Runtime::Exec(self, "adventure_island_arrival_trigger_bp_C", "SetCinematicMaterials", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
