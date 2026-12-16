// Dauntless 1.14.7 — package ReplicationGraph 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ReplicationGraph_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ReplicationGraphDebugActor_ClientCellInfo(void* self, FVector CellLocation, FVector CellExtent, TArray<Actor*> Actors) {
    Params::ReplicationGraphDebugActor_ClientCellInfo p{};
    p.CellLocation = CellLocation;
    p.CellExtent = CellExtent;
    p.Actors = Actors;
    if (!Runtime::Exec(self, "ReplicationGraphDebugActor", "ClientCellInfo", &p, (unsigned)sizeof(p))) return;
}

void Call_ReplicationGraphDebugActor_ServerPrintAllActorInfo(void* self, FString Str) {
    Params::ReplicationGraphDebugActor_ServerPrintAllActorInfo p{};
    p.Str = Str;
    if (!Runtime::Exec(self, "ReplicationGraphDebugActor", "ServerPrintAllActorInfo", &p, (unsigned)sizeof(p))) return;
}

void Call_ReplicationGraphDebugActor_ServerSetConditionalActorBreakpoint(void* self, struct Actor* Actor) {
    Params::ReplicationGraphDebugActor_ServerSetConditionalActorBreakpoint p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "ReplicationGraphDebugActor", "ServerSetConditionalActorBreakpoint", &p, (unsigned)sizeof(p))) return;
}

void Call_ReplicationGraphDebugActor_ServerSetCullDistanceForClass(void* self, struct UClass* Class, float CullDistance) {
    Params::ReplicationGraphDebugActor_ServerSetCullDistanceForClass p{};
    p.Class = Class;
    p.CullDistance = CullDistance;
    if (!Runtime::Exec(self, "ReplicationGraphDebugActor", "ServerSetCullDistanceForClass", &p, (unsigned)sizeof(p))) return;
}

void Call_ReplicationGraphDebugActor_ServerSetPeriodFrameForClass(void* self, struct UClass* Class, int32 PeriodFrame) {
    Params::ReplicationGraphDebugActor_ServerSetPeriodFrameForClass p{};
    p.Class = Class;
    p.PeriodFrame = PeriodFrame;
    if (!Runtime::Exec(self, "ReplicationGraphDebugActor", "ServerSetPeriodFrameForClass", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
