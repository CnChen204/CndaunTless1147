// Dauntless 1.14.7 — package core_opener_bps 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "core_opener_bps_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_core_opener_bps_C_ExecuteUbergraph_core_opener_bps(void* self, int32 EntryPoint) {
    Params::core_opener_bps_C_ExecuteUbergraph_core_opener_bps p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "core_opener_bps_C", "ExecuteUbergraph_core_opener_bps", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_core_opener_bps_C_GetDefaultFocusedWidget(void* self) {
    Params::core_opener_bps_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "core_opener_bps_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_core_opener_bps_C_OnApplyButtonsConfig(void* self, TArray<FButtonLegendDisplayInfo>& ButtonConfig) {
    Params::core_opener_bps_C_OnApplyButtonsConfig p{};
    p.ButtonConfig = ButtonConfig;
    if (!Runtime::Exec(self, "core_opener_bps_C", "OnApplyButtonsConfig", &p, (unsigned)sizeof(p))) return;
    ButtonConfig = p.ButtonConfig;
}

void Call_core_opener_bps_C_OnCoreItem3dModelUpdated(void* self, struct ArchonInventoryItem* CoreItemReference) {
    Params::core_opener_bps_C_OnCoreItem3dModelUpdated p{};
    p.CoreItemReference = CoreItemReference;
    if (!Runtime::Exec(self, "core_opener_bps_C", "OnCoreItem3dModelUpdated", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_bps_C_OnCoreItemUpdated__DelegateSignature(void* self, struct ArchonInventoryItem* CoreItemReference) {
    Params::core_opener_bps_C_OnCoreItemUpdated__DelegateSignature p{};
    p.CoreItemReference = CoreItemReference;
    if (!Runtime::Exec(self, "core_opener_bps_C", "OnCoreItemUpdated__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_bps_C_OnCoreOpened__DelegateSignature(void* self) {
    Runtime::Exec(self, "core_opener_bps_C", "OnCoreOpened__DelegateSignature", nullptr, 0);
}

void Call_core_opener_bps_C_OnMenuClosed__DelegateSignature(void* self) {
    Runtime::Exec(self, "core_opener_bps_C", "OnMenuClosed__DelegateSignature", nullptr, 0);
}

void Call_core_opener_bps_C_OnResetCoreCamera__DelegateSignature(void* self) {
    Runtime::Exec(self, "core_opener_bps_C", "OnResetCoreCamera__DelegateSignature", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
