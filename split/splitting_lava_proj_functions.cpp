// Dauntless 1.14.7 — package splitting_lava_proj 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "splitting_lava_proj_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_splitting_lava_proj_C_AuthKilled(void* self, struct Actor* Killer) {
    Params::splitting_lava_proj_C_AuthKilled p{};
    p.Killer = Killer;
    if (!Runtime::Exec(self, "splitting_lava_proj_C", "AuthKilled", &p, (unsigned)sizeof(p))) return;
}

void Call_splitting_lava_proj_C_CalculateDamageRow(void* self, struct Actor* TargetActor, FDamageTableData& FinalDamageRow, float& DamageScale, bool& Succeeded) {
    Params::splitting_lava_proj_C_CalculateDamageRow p{};
    p.TargetActor = TargetActor;
    p.FinalDamageRow = FinalDamageRow;
    p.DamageScale = DamageScale;
    p.Succeeded = Succeeded;
    if (!Runtime::Exec(self, "splitting_lava_proj_C", "CalculateDamageRow", &p, (unsigned)sizeof(p))) return;
    FinalDamageRow = p.FinalDamageRow;
    DamageScale = p.DamageScale;
    Succeeded = p.Succeeded;
}

void Call_splitting_lava_proj_C_ExecuteUbergraph_splitting_lava_proj(void* self, int32 EntryPoint) {
    Params::splitting_lava_proj_C_ExecuteUbergraph_splitting_lava_proj p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "splitting_lava_proj_C", "ExecuteUbergraph_splitting_lava_proj", &p, (unsigned)sizeof(p))) return;
}

void Call_splitting_lava_proj_C_GetDamageRow(void* self, FName DamageKey, FDamageTableData& DamageRow, float& DamageScale, bool& RowFound) {
    Params::splitting_lava_proj_C_GetDamageRow p{};
    p.DamageKey = DamageKey;
    p.DamageRow = DamageRow;
    p.DamageScale = DamageScale;
    p.RowFound = RowFound;
    if (!Runtime::Exec(self, "splitting_lava_proj_C", "GetDamageRow", &p, (unsigned)sizeof(p))) return;
    DamageRow = p.DamageRow;
    DamageScale = p.DamageScale;
    RowFound = p.RowFound;
}

void Call_splitting_lava_proj_C_MultiDebug(void* self, FVector Pos) {
    Params::splitting_lava_proj_C_MultiDebug p{};
    p.Pos = Pos;
    if (!Runtime::Exec(self, "splitting_lava_proj_C", "MultiDebug", &p, (unsigned)sizeof(p))) return;
}

void Call_splitting_lava_proj_C_MultiSetRotHACK(void* self, FRotator Rot) {
    Params::splitting_lava_proj_C_MultiSetRotHACK p{};
    p.Rot = Rot;
    if (!Runtime::Exec(self, "splitting_lava_proj_C", "MultiSetRotHACK", &p, (unsigned)sizeof(p))) return;
}

void Call_splitting_lava_proj_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::splitting_lava_proj_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "splitting_lava_proj_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_splitting_lava_proj_C_SplitAndDestroy(void* self, struct Actor* SplitSource) {
    Params::splitting_lava_proj_C_SplitAndDestroy p{};
    p.SplitSource = SplitSource;
    if (!Runtime::Exec(self, "splitting_lava_proj_C", "SplitAndDestroy", &p, (unsigned)sizeof(p))) return;
}

void Call_splitting_lava_proj_C_SplitLavaAndDestroy(void* self) {
    Runtime::Exec(self, "splitting_lava_proj_C", "SplitLavaAndDestroy", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
