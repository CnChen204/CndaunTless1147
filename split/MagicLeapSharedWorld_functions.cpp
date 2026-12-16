// Dauntless 1.14.7 — package MagicLeapSharedWorld 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "MagicLeapSharedWorld_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_MagicLeapSharedWorldGameMode_DetermineSharedWorldData(void* self, FMagicLeapSharedWorldSharedData& NewSharedWorldData) {
    Params::MagicLeapSharedWorldGameMode_DetermineSharedWorldData p{};
    p.NewSharedWorldData = NewSharedWorldData;
    if (!Runtime::Exec(self, "MagicLeapSharedWorldGameMode", "DetermineSharedWorldData", &p, (unsigned)sizeof(p))) return;
    NewSharedWorldData = p.NewSharedWorldData;
}

bool Call_MagicLeapSharedWorldGameMode_SendSharedWorldDataToClients(void* self) {
    Params::MagicLeapSharedWorldGameMode_SendSharedWorldDataToClients p{};
    if (!Runtime::Exec(self, "MagicLeapSharedWorldGameMode", "SendSharedWorldDataToClients", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FTransform Call_MagicLeapSharedWorldGameState_CalculateXRCameraRootTransform(void* self) {
    Params::MagicLeapSharedWorldGameState_CalculateXRCameraRootTransform p{};
    if (!Runtime::Exec(self, "MagicLeapSharedWorldGameState", "CalculateXRCameraRootTransform", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_MagicLeapSharedWorldPlayerController_CanSendLocalDataToServer(void* self) {
    Params::MagicLeapSharedWorldPlayerController_CanSendLocalDataToServer p{};
    if (!Runtime::Exec(self, "MagicLeapSharedWorldPlayerController", "CanSendLocalDataToServer", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_MagicLeapSharedWorldPlayerController_ClientSetChosenOne(void* self, bool bChosenOne) {
    Params::MagicLeapSharedWorldPlayerController_ClientSetChosenOne p{};
    p.bChosenOne = bChosenOne;
    if (!Runtime::Exec(self, "MagicLeapSharedWorldPlayerController", "ClientSetChosenOne", &p, (unsigned)sizeof(p))) return;
}

bool Call_MagicLeapSharedWorldPlayerController_IsChosenOne(void* self) {
    Params::MagicLeapSharedWorldPlayerController_IsChosenOne p{};
    if (!Runtime::Exec(self, "MagicLeapSharedWorldPlayerController", "IsChosenOne", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_MagicLeapSharedWorldPlayerController_ServerSetAlignmentTransforms(void* self, FMagicLeapSharedWorldAlignmentTransforms InAlignmentTransforms) {
    Params::MagicLeapSharedWorldPlayerController_ServerSetAlignmentTransforms p{};
    p.InAlignmentTransforms = InAlignmentTransforms;
    if (!Runtime::Exec(self, "MagicLeapSharedWorldPlayerController", "ServerSetAlignmentTransforms", &p, (unsigned)sizeof(p))) return;
}

void Call_MagicLeapSharedWorldPlayerController_ServerSetLocalWorldData(void* self, FMagicLeapSharedWorldLocalData LocalWorldReplicationData) {
    Params::MagicLeapSharedWorldPlayerController_ServerSetLocalWorldData p{};
    p.LocalWorldReplicationData = LocalWorldReplicationData;
    if (!Runtime::Exec(self, "MagicLeapSharedWorldPlayerController", "ServerSetLocalWorldData", &p, (unsigned)sizeof(p))) return;
}

void Call_MagicLeapSharedWorldGameMode_SelectChosenOne(void* self) {
    Runtime::Exec(self, "MagicLeapSharedWorldGameMode", "SelectChosenOne", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
