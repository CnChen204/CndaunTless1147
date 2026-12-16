// Dauntless 1.14.7 — package Core_8plug_00_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "Core_8plug_00_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_Core_8plug_00_bp_C_ExecuteUbergraph_Core_8plug_00_bp(void* self, int32 EntryPoint) {
    Params::Core_8plug_00_bp_C_ExecuteUbergraph_Core_8plug_00_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "Core_8plug_00_bp_C", "ExecuteUbergraph_Core_8plug_00_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_Core_8plug_00_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::Core_8plug_00_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "Core_8plug_00_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_Core_8plug_00_bp_C_SetCoreTint(void* self, FLinearColor Value) {
    Params::Core_8plug_00_bp_C_SetCoreTint p{};
    p.Value = Value;
    if (!Runtime::Exec(self, "Core_8plug_00_bp_C", "SetCoreTint", &p, (unsigned)sizeof(p))) return;
}

void Call_Core_8plug_00_bp_C_UpdateDynamicDecal(void* self, TSoftObjectPtr<Texture2D> Texture2D_p, FLinearColor Value) {
    Params::Core_8plug_00_bp_C_UpdateDynamicDecal p{};
    p.Texture2D = Texture2D_p;
    p.Value = Value;
    if (!Runtime::Exec(self, "Core_8plug_00_bp_C", "UpdateDynamicDecal", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
