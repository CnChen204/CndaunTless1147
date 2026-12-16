// Dauntless 1.14.7 — package return_to_ramsgate_cinematic_trigger 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "return_to_ramsgate_cinematic_trigger_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_return_to_ramsgate_cinematic_trigger_C_BlendCameraOut(void* self, float BlendTime) {
    Params::return_to_ramsgate_cinematic_trigger_C_BlendCameraOut p{};
    p.BlendTime = BlendTime;
    if (!Runtime::Exec(self, "return_to_ramsgate_cinematic_trigger_C", "BlendCameraOut", &p, (unsigned)sizeof(p))) return;
}

void Call_return_to_ramsgate_cinematic_trigger_C_ExecuteUbergraph_return_to_ramsgate_cinematic_trigger(void* self, int32 EntryPoint) {
    Params::return_to_ramsgate_cinematic_trigger_C_ExecuteUbergraph_return_to_ramsgate_cinematic_trigger p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "return_to_ramsgate_cinematic_trigger_C", "ExecuteUbergraph_return_to_ramsgate_cinematic_trigger", &p, (unsigned)sizeof(p))) return;
}

bool Call_return_to_ramsgate_cinematic_trigger_C_HasFinishedLoading(void* self) {
    Params::return_to_ramsgate_cinematic_trigger_C_HasFinishedLoading p{};
    if (!Runtime::Exec(self, "return_to_ramsgate_cinematic_trigger_C", "HasFinishedLoading", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_return_to_ramsgate_cinematic_trigger_C_OnLoaded_7921BB22418BE7A159D0A1A46C5A76D2(void* self, struct Object* Loaded) {
    Params::return_to_ramsgate_cinematic_trigger_C_OnLoaded_7921BB22418BE7A159D0A1A46C5A76D2 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "return_to_ramsgate_cinematic_trigger_C", "OnLoaded_7921BB22418BE7A159D0A1A46C5A76D2", &p, (unsigned)sizeof(p))) return;
}

void Call_return_to_ramsgate_cinematic_trigger_C_Play(void* self, struct Actor* PlayerCharacter) {
    Params::return_to_ramsgate_cinematic_trigger_C_Play p{};
    p.PlayerCharacter = PlayerCharacter;
    if (!Runtime::Exec(self, "return_to_ramsgate_cinematic_trigger_C", "Play", &p, (unsigned)sizeof(p))) return;
}

void Call_return_to_ramsgate_cinematic_trigger_C_ReceiveEndPlay(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::return_to_ramsgate_cinematic_trigger_C_ReceiveEndPlay p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "return_to_ramsgate_cinematic_trigger_C", "ReceiveEndPlay", &p, (unsigned)sizeof(p))) return;
}

void Call_return_to_ramsgate_cinematic_trigger_C_RelevantToLocalController(void* self, bool& Relevant) {
    Params::return_to_ramsgate_cinematic_trigger_C_RelevantToLocalController p{};
    p.Relevant = Relevant;
    if (!Runtime::Exec(self, "return_to_ramsgate_cinematic_trigger_C", "RelevantToLocalController", &p, (unsigned)sizeof(p))) return;
    Relevant = p.Relevant;
}

void Call_return_to_ramsgate_cinematic_trigger_C_SwapCineMatsOut(void* self, struct ArchonCharacter* Player_Char) {
    Params::return_to_ramsgate_cinematic_trigger_C_SwapCineMatsOut p{};
    p.Player_Char = Player_Char;
    if (!Runtime::Exec(self, "return_to_ramsgate_cinematic_trigger_C", "SwapCineMatsOut", &p, (unsigned)sizeof(p))) return;
}

void Call_return_to_ramsgate_cinematic_trigger_C_OutputDebugInformation(void* self) {
    Runtime::Exec(self, "return_to_ramsgate_cinematic_trigger_C", "OutputDebugInformation", nullptr, 0);
}

void Call_return_to_ramsgate_cinematic_trigger_C_RestoreFogValues(void* self) {
    Runtime::Exec(self, "return_to_ramsgate_cinematic_trigger_C", "RestoreFogValues", nullptr, 0);
}

void Call_return_to_ramsgate_cinematic_trigger_C_SkipCinematic(void* self) {
    Runtime::Exec(self, "return_to_ramsgate_cinematic_trigger_C", "SkipCinematic", nullptr, 0);
}

void Call_return_to_ramsgate_cinematic_trigger_C_ToggleShowSequenceTime(void* self) {
    Runtime::Exec(self, "return_to_ramsgate_cinematic_trigger_C", "ToggleShowSequenceTime", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
