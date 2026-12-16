// Dauntless 1.14.7 — package eb_special_default_part_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "eb_special_default_part_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_eb_special_default_part_bpc_C_ActivateWeaponPartGameplay(void* self, float StartTime) {
    Params::eb_special_default_part_bpc_C_ActivateWeaponPartGameplay p{};
    p.StartTime = StartTime;
    if (!Runtime::Exec(self, "eb_special_default_part_bpc_C", "ActivateWeaponPartGameplay", &p, (unsigned)sizeof(p))) return;
}

void Call_eb_special_default_part_bpc_C_CalculateArrowStartAndEnd(void* self, float WedgeWidth, FVector ProjectionStart_End, bool WedgeTop, FVector& Start, FVector& End) {
    Params::eb_special_default_part_bpc_C_CalculateArrowStartAndEnd p{};
    p.WedgeWidth = WedgeWidth;
    p.ProjectionStart_End = ProjectionStart_End;
    p.WedgeTop_ = WedgeTop;
    p.Start = Start;
    p.End = End;
    if (!Runtime::Exec(self, "eb_special_default_part_bpc_C", "CalculateArrowStartAndEnd", &p, (unsigned)sizeof(p))) return;
    Start = p.Start;
    End = p.End;
}

void Call_eb_special_default_part_bpc_C_DrawWedge(void* self, int32 WedgeDivisions, float Angle, FLinearColor StartColour, bool FirstHalfOfWedge) {
    Params::eb_special_default_part_bpc_C_DrawWedge p{};
    p.WedgeDivisions = WedgeDivisions;
    p.Angle = Angle;
    p.StartColour = StartColour;
    p.FirstHalfOfWedge = FirstHalfOfWedge;
    if (!Runtime::Exec(self, "eb_special_default_part_bpc_C", "DrawWedge", &p, (unsigned)sizeof(p))) return;
}

void Call_eb_special_default_part_bpc_C_ExecuteUbergraph_eb_special_default_part_bpc(void* self, int32 EntryPoint) {
    Params::eb_special_default_part_bpc_C_ExecuteUbergraph_eb_special_default_part_bpc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "eb_special_default_part_bpc_C", "ExecuteUbergraph_eb_special_default_part_bpc", &p, (unsigned)sizeof(p))) return;
}

void Call_eb_special_default_part_bpc_C_FindWedgeAngleAndDebugEndPoint(void* self, FVector ProjectionVector, float& Angle, FVector& DebugEnd) {
    Params::eb_special_default_part_bpc_C_FindWedgeAngleAndDebugEndPoint p{};
    p.ProjectionVector = ProjectionVector;
    p.Angle = Angle;
    p.DebugEnd = DebugEnd;
    if (!Runtime::Exec(self, "eb_special_default_part_bpc_C", "FindWedgeAngleAndDebugEndPoint", &p, (unsigned)sizeof(p))) return;
    Angle = p.Angle;
    DebugEnd = p.DebugEnd;
}

void Call_eb_special_default_part_bpc_C_OnDamageWindowOpen(void* self, struct AnimSequenceBase* Montage, float WindowStart, float WindowEnd) {
    Params::eb_special_default_part_bpc_C_OnDamageWindowOpen p{};
    p.Montage = Montage;
    p.WindowStart = WindowStart;
    p.WindowEnd = WindowEnd;
    if (!Runtime::Exec(self, "eb_special_default_part_bpc_C", "OnDamageWindowOpen", &p, (unsigned)sizeof(p))) return;
}

void Call_eb_special_default_part_bpc_C_SpawnAoE(void* self, bool SkipVFX) {
    Params::eb_special_default_part_bpc_C_SpawnAoE p{};
    p.SkipVFX = SkipVFX;
    if (!Runtime::Exec(self, "eb_special_default_part_bpc_C", "SpawnAoE", &p, (unsigned)sizeof(p))) return;
}

void Call_eb_special_default_part_bpc_C_StartSuperVFX_Client(void* self, bool OwningClient) {
    Params::eb_special_default_part_bpc_C_StartSuperVFX_Client p{};
    p.OwningClient = OwningClient;
    if (!Runtime::Exec(self, "eb_special_default_part_bpc_C", "StartSuperVFX_Client", &p, (unsigned)sizeof(p))) return;
}

void Call_eb_special_default_part_bpc_C_EndEarly(void* self) {
    Runtime::Exec(self, "eb_special_default_part_bpc_C", "EndEarly", nullptr, 0);
}

void Call_eb_special_default_part_bpc_C_GenerateSwordcharge(void* self) {
    Runtime::Exec(self, "eb_special_default_part_bpc_C", "GenerateSwordcharge", nullptr, 0);
}

void Call_eb_special_default_part_bpc_C_MeterEmpty(void* self) {
    Runtime::Exec(self, "eb_special_default_part_bpc_C", "MeterEmpty", nullptr, 0);
}

void Call_eb_special_default_part_bpc_C_Multi_DisableSuperModeEffects(void* self) {
    Runtime::Exec(self, "eb_special_default_part_bpc_C", "Multi_DisableSuperModeEffects", nullptr, 0);
}

void Call_eb_special_default_part_bpc_C_OnSpecialActivated(void* self) {
    Runtime::Exec(self, "eb_special_default_part_bpc_C", "OnSpecialActivated", nullptr, 0);
}

void Call_eb_special_default_part_bpc_C_OnWeaponPartEquipped(void* self) {
    Runtime::Exec(self, "eb_special_default_part_bpc_C", "OnWeaponPartEquipped", nullptr, 0);
}

void Call_eb_special_default_part_bpc_C_OnWeaponPartUnequipped(void* self) {
    Runtime::Exec(self, "eb_special_default_part_bpc_C", "OnWeaponPartUnequipped", nullptr, 0);
}

void Call_eb_special_default_part_bpc_C_StartSwordchargeGeneration(void* self) {
    Runtime::Exec(self, "eb_special_default_part_bpc_C", "StartSwordchargeGeneration", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
