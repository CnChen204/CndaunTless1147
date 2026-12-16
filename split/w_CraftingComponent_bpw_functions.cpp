// Dauntless 1.14.7 — package w_CraftingComponent_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_CraftingComponent_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_CraftingComponent_bpw_C_ExecuteUbergraph_w_CraftingComponent_bpw(void* self, int32 EntryPoint) {
    Params::w_CraftingComponent_bpw_C_ExecuteUbergraph_w_CraftingComponent_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_CraftingComponent_bpw_C", "ExecuteUbergraph_w_CraftingComponent_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_w_CraftingComponent_bpw_C_From_Component(void* self, int32 Inventory_Count, FCatalogRecipeComponent& Recipe_Component) {
    Params::w_CraftingComponent_bpw_C_From_Component p{};
    p.Inventory_Count = Inventory_Count;
    p.Recipe_Component = Recipe_Component;
    if (!Runtime::Exec(self, "w_CraftingComponent_bpw_C", "From Component", &p, (unsigned)sizeof(p))) return;
    Recipe_Component = p.Recipe_Component;
}

ESlateVisibility Call_w_CraftingComponent_bpw_C_GetVisibility_0(void* self) {
    Params::w_CraftingComponent_bpw_C_GetVisibility_0 p{};
    if (!Runtime::Exec(self, "w_CraftingComponent_bpw_C", "GetVisibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FLinearColor Call_w_CraftingComponent_bpw_C_Get_Backer_ColorAndOpacity_0(void* self) {
    Params::w_CraftingComponent_bpw_C_Get_Backer_ColorAndOpacity_0 p{};
    if (!Runtime::Exec(self, "w_CraftingComponent_bpw_C", "Get_Backer_ColorAndOpacity_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct Widget* Call_w_CraftingComponent_bpw_C_Get_IconDisplay_ToolTipWidget_0(void* self) {
    Params::w_CraftingComponent_bpw_C_Get_IconDisplay_ToolTipWidget_0 p{};
    if (!Runtime::Exec(self, "w_CraftingComponent_bpw_C", "Get_IconDisplay_ToolTipWidget_0", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FSlateBrush Call_w_CraftingComponent_bpw_C_Get_Image_0_Brush_0(void* self) {
    Params::w_CraftingComponent_bpw_C_Get_Image_0_Brush_0 p{};
    if (!Runtime::Exec(self, "w_CraftingComponent_bpw_C", "Get_Image_0_Brush_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_CraftingComponent_bpw_C_OnLoaded_7954BC0B4A8675FD89FA4FBA372CB599(void* self, struct Object* Loaded) {
    Params::w_CraftingComponent_bpw_C_OnLoaded_7954BC0B4A8675FD89FA4FBA372CB599 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_CraftingComponent_bpw_C", "OnLoaded_7954BC0B4A8675FD89FA4FBA372CB599", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
