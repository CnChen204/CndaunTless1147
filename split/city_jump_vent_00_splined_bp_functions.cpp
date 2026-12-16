// Dauntless 1.14.7 — package city_jump_vent_00_splined_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "city_jump_vent_00_splined_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_city_jump_vent_00_splined_bp_C_AuthSetVentActive(void* self, bool NewActive) {
    Params::city_jump_vent_00_splined_bp_C_AuthSetVentActive p{};
    p.NewActive = NewActive;
    if (!Runtime::Exec(self, "city_jump_vent_00_splined_bp_C", "AuthSetVentActive", &p, (unsigned)sizeof(p))) return;
}

void Call_city_jump_vent_00_splined_bp_C_ExecuteUbergraph_city_jump_vent_00_splined_bp(void* self, int32 EntryPoint) {
    Params::city_jump_vent_00_splined_bp_C_ExecuteUbergraph_city_jump_vent_00_splined_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "city_jump_vent_00_splined_bp_C", "ExecuteUbergraph_city_jump_vent_00_splined_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_city_jump_vent_00_splined_bp_C_GetHorizontalForce(void* self, float Time, float& xForce, float& yForce) {
    Params::city_jump_vent_00_splined_bp_C_GetHorizontalForce p{};
    p.Time = Time;
    p.xForce = xForce;
    p.yForce = yForce;
    if (!Runtime::Exec(self, "city_jump_vent_00_splined_bp_C", "GetHorizontalForce", &p, (unsigned)sizeof(p))) return;
    xForce = p.xForce;
    yForce = p.yForce;
}

void Call_city_jump_vent_00_splined_bp_C_GetVerticalForce(void* self, struct ArchonCharacterBase* Character, FVector& VectorVertical, float& VerticalHeight, float& Gravity) {
    Params::city_jump_vent_00_splined_bp_C_GetVerticalForce p{};
    p.Character = Character;
    p.VectorVertical = VectorVertical;
    p.VerticalHeight = VerticalHeight;
    p.Gravity = Gravity;
    if (!Runtime::Exec(self, "city_jump_vent_00_splined_bp_C", "GetVerticalForce", &p, (unsigned)sizeof(p))) return;
    VectorVertical = p.VectorVertical;
    VerticalHeight = p.VerticalHeight;
    Gravity = p.Gravity;
}

void Call_city_jump_vent_00_splined_bp_C_ReceiveActorBeginOverlap(void* self, struct Actor* OtherActor) {
    Params::city_jump_vent_00_splined_bp_C_ReceiveActorBeginOverlap p{};
    p.OtherActor = OtherActor;
    if (!Runtime::Exec(self, "city_jump_vent_00_splined_bp_C", "ReceiveActorBeginOverlap", &p, (unsigned)sizeof(p))) return;
}

void Call_city_jump_vent_00_splined_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::city_jump_vent_00_splined_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "city_jump_vent_00_splined_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_city_jump_vent_00_splined_bp_C_OnSplineEnd(void* self) {
    Runtime::Exec(self, "city_jump_vent_00_splined_bp_C", "OnSplineEnd", nullptr, 0);
}

void Call_city_jump_vent_00_splined_bp_C_OnSplineStart(void* self) {
    Runtime::Exec(self, "city_jump_vent_00_splined_bp_C", "OnSplineStart", nullptr, 0);
}

void Call_city_jump_vent_00_splined_bp_C_StartSound(void* self) {
    Runtime::Exec(self, "city_jump_vent_00_splined_bp_C", "StartSound", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
