// Dauntless 1.14.7 — package conditional_huntpass_marker 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "conditional_huntpass_marker_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_conditional_huntpass_marker_C_Evaluate_Marker_Conditions(void* self, struct ArchonPlayerController* Player) {
    Params::conditional_huntpass_marker_C_Evaluate_Marker_Conditions p{};
    p.Player = Player;
    if (!Runtime::Exec(self, "conditional_huntpass_marker_C", "Evaluate Marker Conditions", &p, (unsigned)sizeof(p))) return;
}

void Call_conditional_huntpass_marker_C_ExecuteUbergraph_conditional_huntpass_marker(void* self, int32 EntryPoint) {
    Params::conditional_huntpass_marker_C_ExecuteUbergraph_conditional_huntpass_marker p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "conditional_huntpass_marker_C", "ExecuteUbergraph_conditional_huntpass_marker", &p, (unsigned)sizeof(p))) return;
}

void Call_conditional_huntpass_marker_C_GetConditionalMarker(void* self, struct UClass*& Marker) {
    Params::conditional_huntpass_marker_C_GetConditionalMarker p{};
    p.Marker = Marker;
    if (!Runtime::Exec(self, "conditional_huntpass_marker_C", "GetConditionalMarker", &p, (unsigned)sizeof(p))) return;
    Marker = p.Marker;
}

bool Call_conditional_huntpass_marker_C_HasHighPriority(void* self) {
    Params::conditional_huntpass_marker_C_HasHighPriority p{};
    if (!Runtime::Exec(self, "conditional_huntpass_marker_C", "HasHighPriority", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_conditional_huntpass_marker_C_HasUnclaimedRewards(void* self, TArray<FPlayerProgress>& Array) {
    Params::conditional_huntpass_marker_C_HasUnclaimedRewards p{};
    p.Array = Array;
    if (!Runtime::Exec(self, "conditional_huntpass_marker_C", "HasUnclaimedRewards", &p, (unsigned)sizeof(p))) return false;
    Array = p.Array;
    return p.ReturnValue;
}

void Call_conditional_huntpass_marker_C_On_Hunt_Pass_Ended(void* self, FPlayerProgress& Progress) {
    Params::conditional_huntpass_marker_C_On_Hunt_Pass_Ended p{};
    p.Progress = Progress;
    if (!Runtime::Exec(self, "conditional_huntpass_marker_C", "On Hunt Pass Ended", &p, (unsigned)sizeof(p))) return;
    Progress = p.Progress;
}

void Call_conditional_huntpass_marker_C_On_New_Hunt_Pass_Started(void* self, FPlayerProgress& Progress) {
    Params::conditional_huntpass_marker_C_On_New_Hunt_Pass_Started p{};
    p.Progress = Progress;
    if (!Runtime::Exec(self, "conditional_huntpass_marker_C", "On New Hunt Pass Started", &p, (unsigned)sizeof(p))) return;
    Progress = p.Progress;
}

void Call_conditional_huntpass_marker_C_On_Progress_Track_Updated(void* self, bool Success, FPlayerProgress& Progress) {
    Params::conditional_huntpass_marker_C_On_Progress_Track_Updated p{};
    p.Success = Success;
    p.Progress = Progress;
    if (!Runtime::Exec(self, "conditional_huntpass_marker_C", "On Progress Track Updated", &p, (unsigned)sizeof(p))) return;
    Progress = p.Progress;
}

void Call_conditional_huntpass_marker_C_On_Progress_Updated(void* self, TArray<FPlayerProgress>& ProgressTracks) {
    Params::conditional_huntpass_marker_C_On_Progress_Updated p{};
    p.ProgressTracks = ProgressTracks;
    if (!Runtime::Exec(self, "conditional_huntpass_marker_C", "On Progress Updated", &p, (unsigned)sizeof(p))) return;
    ProgressTracks = p.ProgressTracks;
}

void Call_conditional_huntpass_marker_C_OnSelectedHuntPassDataChanged(void* self) {
    Runtime::Exec(self, "conditional_huntpass_marker_C", "OnSelectedHuntPassDataChanged", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
