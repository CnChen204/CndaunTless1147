// Dauntless 1.14.7 — package lantern_trail_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "lantern_trail_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_lantern_trail_buff_C_CheckToDeactivateTrails(void* self, TEnumAsByte<Ejump_type_enum> NewJumpType) {
    Params::lantern_trail_buff_C_CheckToDeactivateTrails p{};
    p.NewJumpType = NewJumpType;
    if (!Runtime::Exec(self, "lantern_trail_buff_C", "CheckToDeactivateTrails", &p, (unsigned)sizeof(p))) return;
}

void Call_lantern_trail_buff_C_ExecuteUbergraph_lantern_trail_buff(void* self, int32 EntryPoint) {
    Params::lantern_trail_buff_C_ExecuteUbergraph_lantern_trail_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "lantern_trail_buff_C", "ExecuteUbergraph_lantern_trail_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_lantern_trail_buff_C_LineTrace(void* self, FVector& RootLocation, FRotator& RootRotation, FVector& Out_Hit_Location, bool& TraceReturnValue) {
    Params::lantern_trail_buff_C_LineTrace p{};
    p.RootLocation = RootLocation;
    p.RootRotation = RootRotation;
    p.Out_Hit_Location = Out_Hit_Location;
    p.TraceReturnValue = TraceReturnValue;
    if (!Runtime::Exec(self, "lantern_trail_buff_C", "LineTrace", &p, (unsigned)sizeof(p))) return;
    RootLocation = p.RootLocation;
    RootRotation = p.RootRotation;
    Out_Hit_Location = p.Out_Hit_Location;
    TraceReturnValue = p.TraceReturnValue;
}

void Call_lantern_trail_buff_C_OnLoaded_83370CC144A8C83B573BC08A348C4DC2(void* self, struct UClass* Loaded) {
    Params::lantern_trail_buff_C_OnLoaded_83370CC144A8C83B573BC08A348C4DC2 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "lantern_trail_buff_C", "OnLoaded_83370CC144A8C83B573BC08A348C4DC2", &p, (unsigned)sizeof(p))) return;
}

void Call_lantern_trail_buff_C_VelocityLineTrace(void* self, FVector& RootLocation, FRotator& RootRotation, FVector& Out_Hit_Location, bool& TraceReturnValue) {
    Params::lantern_trail_buff_C_VelocityLineTrace p{};
    p.RootLocation = RootLocation;
    p.RootRotation = RootRotation;
    p.Out_Hit_Location = Out_Hit_Location;
    p.TraceReturnValue = TraceReturnValue;
    if (!Runtime::Exec(self, "lantern_trail_buff_C", "VelocityLineTrace", &p, (unsigned)sizeof(p))) return;
    RootLocation = p.RootLocation;
    RootRotation = p.RootRotation;
    Out_Hit_Location = p.Out_Hit_Location;
    TraceReturnValue = p.TraceReturnValue;
}

void Call_lantern_trail_buff_C_ActivateJumpVentTrails(void* self) {
    Runtime::Exec(self, "lantern_trail_buff_C", "ActivateJumpVentTrails", nullptr, 0);
}

void Call_lantern_trail_buff_C_DeactivateJumpTrails(void* self) {
    Runtime::Exec(self, "lantern_trail_buff_C", "DeactivateJumpTrails", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
