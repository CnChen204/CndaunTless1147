// Dauntless 1.14.7 — package quillpart_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "quillpart_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_quillpart_bpc_C_AuthFireQuill(void* self, int32 QuillIndex) {
    Params::quillpart_bpc_C_AuthFireQuill p{};
    p.QuillIndex = QuillIndex;
    if (!Runtime::Exec(self, "quillpart_bpc_C", "AuthFireQuill", &p, (unsigned)sizeof(p))) return;
}

void Call_quillpart_bpc_C_AuthOnBreak(void* self, int32 NextStage) {
    Params::quillpart_bpc_C_AuthOnBreak p{};
    p.NextStage = NextStage;
    if (!Runtime::Exec(self, "quillpart_bpc_C", "AuthOnBreak", &p, (unsigned)sizeof(p))) return;
}

void Call_quillpart_bpc_C_ExecuteUbergraph_quillpart_bpc(void* self, int32 EntryPoint) {
    Params::quillpart_bpc_C_ExecuteUbergraph_quillpart_bpc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "quillpart_bpc_C", "ExecuteUbergraph_quillpart_bpc", &p, (unsigned)sizeof(p))) return;
}

void Call_quillpart_bpc_C_FireQuill(void* self, int32 QuillIndex) {
    Params::quillpart_bpc_C_FireQuill p{};
    p.QuillIndex = QuillIndex;
    if (!Runtime::Exec(self, "quillpart_bpc_C", "FireQuill", &p, (unsigned)sizeof(p))) return;
}

void Call_quillpart_bpc_C_GetAllBlendShapes(void* self, TArray<FName>& QuillBlendShapes) {
    Params::quillpart_bpc_C_GetAllBlendShapes p{};
    p.QuillBlendShapes = QuillBlendShapes;
    if (!Runtime::Exec(self, "quillpart_bpc_C", "GetAllBlendShapes", &p, (unsigned)sizeof(p))) return;
    QuillBlendShapes = p.QuillBlendShapes;
}

void Call_quillpart_bpc_C_GetAnAvailableQuillIndex(void* self, bool RequireQuillReady, int32& Index) {
    Params::quillpart_bpc_C_GetAnAvailableQuillIndex p{};
    p.RequireQuillReady = RequireQuillReady;
    p.Index = Index;
    if (!Runtime::Exec(self, "quillpart_bpc_C", "GetAnAvailableQuillIndex", &p, (unsigned)sizeof(p))) return;
    Index = p.Index;
}

void Call_quillpart_bpc_C_GetAvailableQuillsIndexes(void* self, bool RequireQuillReady, TArray<int32>& AvailableQuillIndexes) {
    Params::quillpart_bpc_C_GetAvailableQuillsIndexes p{};
    p.RequireQuillReady = RequireQuillReady;
    p.AvailableQuillIndexes = AvailableQuillIndexes;
    if (!Runtime::Exec(self, "quillpart_bpc_C", "GetAvailableQuillsIndexes", &p, (unsigned)sizeof(p))) return;
    AvailableQuillIndexes = p.AvailableQuillIndexes;
}

void Call_quillpart_bpc_C_GetCenterOfQuills(void* self, FVector& CenterOfQuills) {
    Params::quillpart_bpc_C_GetCenterOfQuills p{};
    p.CenterOfQuills = CenterOfQuills;
    if (!Runtime::Exec(self, "quillpart_bpc_C", "GetCenterOfQuills", &p, (unsigned)sizeof(p))) return;
    CenterOfQuills = p.CenterOfQuills;
}

void Call_quillpart_bpc_C_MulticastFiredQuills(void* self, TArray<int32>& QuillIndexes) {
    Params::quillpart_bpc_C_MulticastFiredQuills p{};
    p.QuillIndexes = QuillIndexes;
    if (!Runtime::Exec(self, "quillpart_bpc_C", "MulticastFiredQuills", &p, (unsigned)sizeof(p))) return;
    QuillIndexes = p.QuillIndexes;
}

void Call_quillpart_bpc_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::quillpart_bpc_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "quillpart_bpc_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_quillpart_bpc_C_RegrowQuill(void* self, int32 QuillIndex, float BaseDelay) {
    Params::quillpart_bpc_C_RegrowQuill p{};
    p.QuillIndex = QuillIndex;
    p.BaseDelay = BaseDelay;
    if (!Runtime::Exec(self, "quillpart_bpc_C", "RegrowQuill", &p, (unsigned)sizeof(p))) return;
}

void Call_quillpart_bpc_C_RequestBlendForQuill(void* self, int32 QuillIndex, float InterpTime, float DesiredBlendValue, float BlendDelayTime, bool Force) {
    Params::quillpart_bpc_C_RequestBlendForQuill p{};
    p.QuillIndex = QuillIndex;
    p.InterpTime = InterpTime;
    p.DesiredBlendValue = DesiredBlendValue;
    p.BlendDelayTime = BlendDelayTime;
    p.Force = Force;
    if (!Runtime::Exec(self, "quillpart_bpc_C", "RequestBlendForQuill", &p, (unsigned)sizeof(p))) return;
}

bool Call_quillpart_bpc_C_UsesSpecialCaseSignificanceManagement(void* self) {
    Params::quillpart_bpc_C_UsesSpecialCaseSignificanceManagement p{};
    if (!Runtime::Exec(self, "quillpart_bpc_C", "UsesSpecialCaseSignificanceManagement", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_quillpart_bpc_C_HealBrokenQuillColor(void* self) {
    Runtime::Exec(self, "quillpart_bpc_C", "HealBrokenQuillColor", nullptr, 0);
}

void Call_quillpart_bpc_C_MulticastBreak(void* self) {
    Runtime::Exec(self, "quillpart_bpc_C", "MulticastBreak", nullptr, 0);
}

void Call_quillpart_bpc_C_OnRep_CurrentBreakStage(void* self) {
    Runtime::Exec(self, "quillpart_bpc_C", "OnRep_CurrentBreakStage", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
