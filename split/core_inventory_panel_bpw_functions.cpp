// Dauntless 1.14.7 — package core_inventory_panel_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "core_inventory_panel_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_core_inventory_panel_bpw_C_ApplyButtonConfig(void* self, TArray<FButtonLegendDisplayInfo>& InButtonConfig) {
    Params::core_inventory_panel_bpw_C_ApplyButtonConfig p{};
    p.InButtonConfig = InButtonConfig;
    if (!Runtime::Exec(self, "core_inventory_panel_bpw_C", "ApplyButtonConfig", &p, (unsigned)sizeof(p))) return;
    InButtonConfig = p.InButtonConfig;
}

void Call_core_inventory_panel_bpw_C_ExecuteUbergraph_core_inventory_panel_bpw(void* self, int32 EntryPoint) {
    Params::core_inventory_panel_bpw_C_ExecuteUbergraph_core_inventory_panel_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "core_inventory_panel_bpw_C", "ExecuteUbergraph_core_inventory_panel_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_core_inventory_panel_bpw_C_PreConstruct(void* self, bool IsDesignTime) {
    Params::core_inventory_panel_bpw_C_PreConstruct p{};
    p.IsDesignTime = IsDesignTime;
    if (!Runtime::Exec(self, "core_inventory_panel_bpw_C", "PreConstruct", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
