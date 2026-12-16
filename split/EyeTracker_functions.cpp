// Dauntless 1.14.7 — package EyeTracker 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "EyeTracker_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_EyeTrackerFunctionLibrary_GetGazeData(void* self, FEyeTrackerGazeData& OutGazeData) {
    Params::EyeTrackerFunctionLibrary_GetGazeData p{};
    p.OutGazeData = OutGazeData;
    if (!Runtime::Exec(self, "EyeTrackerFunctionLibrary", "GetGazeData", &p, (unsigned)sizeof(p))) return false;
    OutGazeData = p.OutGazeData;
    return p.ReturnValue;
}

bool Call_EyeTrackerFunctionLibrary_GetStereoGazeData(void* self, FEyeTrackerStereoGazeData& OutGazeData) {
    Params::EyeTrackerFunctionLibrary_GetStereoGazeData p{};
    p.OutGazeData = OutGazeData;
    if (!Runtime::Exec(self, "EyeTrackerFunctionLibrary", "GetStereoGazeData", &p, (unsigned)sizeof(p))) return false;
    OutGazeData = p.OutGazeData;
    return p.ReturnValue;
}

bool Call_EyeTrackerFunctionLibrary_IsEyeTrackerConnected(void* self) {
    Params::EyeTrackerFunctionLibrary_IsEyeTrackerConnected p{};
    if (!Runtime::Exec(self, "EyeTrackerFunctionLibrary", "IsEyeTrackerConnected", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_EyeTrackerFunctionLibrary_IsStereoGazeDataAvailable(void* self) {
    Params::EyeTrackerFunctionLibrary_IsStereoGazeDataAvailable p{};
    if (!Runtime::Exec(self, "EyeTrackerFunctionLibrary", "IsStereoGazeDataAvailable", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_EyeTrackerFunctionLibrary_SetEyeTrackedPlayer(void* self, struct PlayerController* PlayerController) {
    Params::EyeTrackerFunctionLibrary_SetEyeTrackedPlayer p{};
    p.PlayerController_ = PlayerController;
    if (!Runtime::Exec(self, "EyeTrackerFunctionLibrary", "SetEyeTrackedPlayer", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
