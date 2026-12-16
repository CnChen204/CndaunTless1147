// Dauntless 1.14.7 — package w_tooltip_cell_pip 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_tooltip_cell_pip_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_tooltip_cell_pip_C_ExecuteUbergraph_w_tooltip_cell_pip(void* self, int32 EntryPoint) {
    Params::w_tooltip_cell_pip_C_ExecuteUbergraph_w_tooltip_cell_pip p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_tooltip_cell_pip_C", "ExecuteUbergraph_w_tooltip_cell_pip", &p, (unsigned)sizeof(p))) return;
}

FSlateColor Call_w_tooltip_cell_pip_C_GetColorAndOpacity_CellRarity(void* self) {
    Params::w_tooltip_cell_pip_C_GetColorAndOpacity_CellRarity p{};
    if (!Runtime::Exec(self, "w_tooltip_cell_pip_C", "GetColorAndOpacity_CellRarity", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSlateColor Call_w_tooltip_cell_pip_C_GetColorAndOpacity_SlotRarity(void* self) {
    Params::w_tooltip_cell_pip_C_GetColorAndOpacity_SlotRarity p{};
    if (!Runtime::Exec(self, "w_tooltip_cell_pip_C", "GetColorAndOpacity_SlotRarity", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSlateBrush Call_w_tooltip_cell_pip_C_Get_BGTINT_Brush_0(void* self) {
    Params::w_tooltip_cell_pip_C_Get_BGTINT_Brush_0 p{};
    if (!Runtime::Exec(self, "w_tooltip_cell_pip_C", "Get_BGTINT_Brush_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FLinearColor Call_w_tooltip_cell_pip_C_Get_BGTINT_ColorAndOpacity_0(void* self) {
    Params::w_tooltip_cell_pip_C_Get_BGTINT_ColorAndOpacity_0 p{};
    if (!Runtime::Exec(self, "w_tooltip_cell_pip_C", "Get_BGTINT_ColorAndOpacity_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSlateBrush Call_w_tooltip_cell_pip_C_Get_CellImage_Brush_0(void* self) {
    Params::w_tooltip_cell_pip_C_Get_CellImage_Brush_0 p{};
    if (!Runtime::Exec(self, "w_tooltip_cell_pip_C", "Get_CellImage_Brush_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_w_tooltip_cell_pip_C_Get_Empty_Visibility_Hidden(void* self) {
    Params::w_tooltip_cell_pip_C_Get_Empty_Visibility_Hidden p{};
    if (!Runtime::Exec(self, "w_tooltip_cell_pip_C", "Get_Empty_Visibility_Hidden", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_w_tooltip_cell_pip_C_Get_Flasher_Visibility_0(void* self) {
    Params::w_tooltip_cell_pip_C_Get_Flasher_Visibility_0 p{};
    if (!Runtime::Exec(self, "w_tooltip_cell_pip_C", "Get_Flasher_Visibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_w_tooltip_cell_pip_C_Get_txt_description_Visibility_0(void* self) {
    Params::w_tooltip_cell_pip_C_Get_txt_description_Visibility_0 p{};
    if (!Runtime::Exec(self, "w_tooltip_cell_pip_C", "Get_txt_description_Visibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_tooltip_cell_pip_C_MakeIconWithSlateBrush(void* self, FSlateBrush& SlateBrush) {
    Params::w_tooltip_cell_pip_C_MakeIconWithSlateBrush p{};
    p.SlateBrush = SlateBrush;
    if (!Runtime::Exec(self, "w_tooltip_cell_pip_C", "MakeIconWithSlateBrush", &p, (unsigned)sizeof(p))) return;
    SlateBrush = p.SlateBrush;
}

} // namespace Call
} // namespace CndaunTless
