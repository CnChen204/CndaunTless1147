// Dauntless 1.14.7 — package PhysXVehicles 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "PhysXVehicles_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_SimpleWheeledVehicleMovementComponent_SetBrakeTorque(void* self, float BrakeTorque, int32 WheelIndex) {
    Params::SimpleWheeledVehicleMovementComponent_SetBrakeTorque p{};
    p.BrakeTorque = BrakeTorque;
    p.WheelIndex = WheelIndex;
    if (!Runtime::Exec(self, "SimpleWheeledVehicleMovementComponent", "SetBrakeTorque", &p, (unsigned)sizeof(p))) return;
}

void Call_SimpleWheeledVehicleMovementComponent_SetDriveTorque(void* self, float DriveTorque, int32 WheelIndex) {
    Params::SimpleWheeledVehicleMovementComponent_SetDriveTorque p{};
    p.DriveTorque = DriveTorque;
    p.WheelIndex = WheelIndex;
    if (!Runtime::Exec(self, "SimpleWheeledVehicleMovementComponent", "SetDriveTorque", &p, (unsigned)sizeof(p))) return;
}

void Call_SimpleWheeledVehicleMovementComponent_SetSteerAngle(void* self, float SteerAngle, int32 WheelIndex) {
    Params::SimpleWheeledVehicleMovementComponent_SetSteerAngle p{};
    p.SteerAngle = SteerAngle;
    p.WheelIndex = WheelIndex;
    if (!Runtime::Exec(self, "SimpleWheeledVehicleMovementComponent", "SetSteerAngle", &p, (unsigned)sizeof(p))) return;
}

struct WheeledVehicle* Call_VehicleAnimInstance_GetVehicle(void* self) {
    Params::VehicleAnimInstance_GetVehicle p{};
    if (!Runtime::Exec(self, "VehicleAnimInstance", "GetVehicle", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

float Call_VehicleWheel_GetRotationAngle(void* self) {
    Params::VehicleWheel_GetRotationAngle p{};
    if (!Runtime::Exec(self, "VehicleWheel", "GetRotationAngle", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_VehicleWheel_GetSteerAngle(void* self) {
    Params::VehicleWheel_GetSteerAngle p{};
    if (!Runtime::Exec(self, "VehicleWheel", "GetSteerAngle", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_VehicleWheel_GetSuspensionOffset(void* self) {
    Params::VehicleWheel_GetSuspensionOffset p{};
    if (!Runtime::Exec(self, "VehicleWheel", "GetSuspensionOffset", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_VehicleWheel_IsInAir(void* self) {
    Params::VehicleWheel_IsInAir p{};
    if (!Runtime::Exec(self, "VehicleWheel", "IsInAir", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

int32 Call_WheeledVehicleMovementComponent_GetCurrentGear(void* self) {
    Params::WheeledVehicleMovementComponent_GetCurrentGear p{};
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "GetCurrentGear", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_WheeledVehicleMovementComponent_GetEngineMaxRotationSpeed(void* self) {
    Params::WheeledVehicleMovementComponent_GetEngineMaxRotationSpeed p{};
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "GetEngineMaxRotationSpeed", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_WheeledVehicleMovementComponent_GetEngineRotationSpeed(void* self) {
    Params::WheeledVehicleMovementComponent_GetEngineRotationSpeed p{};
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "GetEngineRotationSpeed", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_WheeledVehicleMovementComponent_GetForwardSpeed(void* self) {
    Params::WheeledVehicleMovementComponent_GetForwardSpeed p{};
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "GetForwardSpeed", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_WheeledVehicleMovementComponent_GetTargetGear(void* self) {
    Params::WheeledVehicleMovementComponent_GetTargetGear p{};
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "GetTargetGear", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_WheeledVehicleMovementComponent_GetUseAutoGears(void* self) {
    Params::WheeledVehicleMovementComponent_GetUseAutoGears p{};
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "GetUseAutoGears", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_WheeledVehicleMovementComponent_ServerUpdateState(void* self, float InSteeringInput, float InThrottleInput, float InBrakeInput, float InHandbrakeInput, int32 CurrentGear) {
    Params::WheeledVehicleMovementComponent_ServerUpdateState p{};
    p.InSteeringInput = InSteeringInput;
    p.InThrottleInput = InThrottleInput;
    p.InBrakeInput = InBrakeInput;
    p.InHandbrakeInput = InHandbrakeInput;
    p.CurrentGear = CurrentGear;
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "ServerUpdateState", &p, (unsigned)sizeof(p))) return;
}

void Call_WheeledVehicleMovementComponent_SetAvoidanceEnabled(void* self, bool bEnable) {
    Params::WheeledVehicleMovementComponent_SetAvoidanceEnabled p{};
    p.bEnable = bEnable;
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "SetAvoidanceEnabled", &p, (unsigned)sizeof(p))) return;
}

void Call_WheeledVehicleMovementComponent_SetAvoidanceGroup(void* self, int32 GroupFlags) {
    Params::WheeledVehicleMovementComponent_SetAvoidanceGroup p{};
    p.GroupFlags = GroupFlags;
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "SetAvoidanceGroup", &p, (unsigned)sizeof(p))) return;
}

void Call_WheeledVehicleMovementComponent_SetAvoidanceGroupMask(void* self, FNavAvoidanceMask& GroupMask) {
    Params::WheeledVehicleMovementComponent_SetAvoidanceGroupMask p{};
    p.GroupMask = GroupMask;
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "SetAvoidanceGroupMask", &p, (unsigned)sizeof(p))) return;
    GroupMask = p.GroupMask;
}

void Call_WheeledVehicleMovementComponent_SetBrakeInput(void* self, float Brake) {
    Params::WheeledVehicleMovementComponent_SetBrakeInput p{};
    p.Brake = Brake;
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "SetBrakeInput", &p, (unsigned)sizeof(p))) return;
}

void Call_WheeledVehicleMovementComponent_SetGearDown(void* self, bool bNewGearDown) {
    Params::WheeledVehicleMovementComponent_SetGearDown p{};
    p.bNewGearDown = bNewGearDown;
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "SetGearDown", &p, (unsigned)sizeof(p))) return;
}

void Call_WheeledVehicleMovementComponent_SetGearUp(void* self, bool bNewGearUp) {
    Params::WheeledVehicleMovementComponent_SetGearUp p{};
    p.bNewGearUp = bNewGearUp;
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "SetGearUp", &p, (unsigned)sizeof(p))) return;
}

void Call_WheeledVehicleMovementComponent_SetGroupsToAvoid(void* self, int32 GroupFlags) {
    Params::WheeledVehicleMovementComponent_SetGroupsToAvoid p{};
    p.GroupFlags = GroupFlags;
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "SetGroupsToAvoid", &p, (unsigned)sizeof(p))) return;
}

void Call_WheeledVehicleMovementComponent_SetGroupsToAvoidMask(void* self, FNavAvoidanceMask& GroupMask) {
    Params::WheeledVehicleMovementComponent_SetGroupsToAvoidMask p{};
    p.GroupMask = GroupMask;
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "SetGroupsToAvoidMask", &p, (unsigned)sizeof(p))) return;
    GroupMask = p.GroupMask;
}

void Call_WheeledVehicleMovementComponent_SetGroupsToIgnore(void* self, int32 GroupFlags) {
    Params::WheeledVehicleMovementComponent_SetGroupsToIgnore p{};
    p.GroupFlags = GroupFlags;
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "SetGroupsToIgnore", &p, (unsigned)sizeof(p))) return;
}

void Call_WheeledVehicleMovementComponent_SetGroupsToIgnoreMask(void* self, FNavAvoidanceMask& GroupMask) {
    Params::WheeledVehicleMovementComponent_SetGroupsToIgnoreMask p{};
    p.GroupMask = GroupMask;
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "SetGroupsToIgnoreMask", &p, (unsigned)sizeof(p))) return;
    GroupMask = p.GroupMask;
}

void Call_WheeledVehicleMovementComponent_SetHandbrakeInput(void* self, bool bNewHandbrake) {
    Params::WheeledVehicleMovementComponent_SetHandbrakeInput p{};
    p.bNewHandbrake = bNewHandbrake;
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "SetHandbrakeInput", &p, (unsigned)sizeof(p))) return;
}

void Call_WheeledVehicleMovementComponent_SetSteeringInput(void* self, float Steering) {
    Params::WheeledVehicleMovementComponent_SetSteeringInput p{};
    p.Steering = Steering;
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "SetSteeringInput", &p, (unsigned)sizeof(p))) return;
}

void Call_WheeledVehicleMovementComponent_SetTargetGear(void* self, int32 GearNum, bool bImmediate) {
    Params::WheeledVehicleMovementComponent_SetTargetGear p{};
    p.GearNum = GearNum;
    p.bImmediate = bImmediate;
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "SetTargetGear", &p, (unsigned)sizeof(p))) return;
}

void Call_WheeledVehicleMovementComponent_SetThrottleInput(void* self, float Throttle) {
    Params::WheeledVehicleMovementComponent_SetThrottleInput p{};
    p.Throttle = Throttle;
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "SetThrottleInput", &p, (unsigned)sizeof(p))) return;
}

void Call_WheeledVehicleMovementComponent_SetUseAutoGears(void* self, bool bUseAuto) {
    Params::WheeledVehicleMovementComponent_SetUseAutoGears p{};
    p.bUseAuto = bUseAuto;
    if (!Runtime::Exec(self, "WheeledVehicleMovementComponent", "SetUseAutoGears", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
