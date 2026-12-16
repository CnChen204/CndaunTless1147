// Dauntless 1.14.7 — package w_tooltip_ResistanceIcon_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_tooltip_ResistanceIcon_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_tooltip_ResistanceIcon_bpw_C_ExecuteUbergraph_w_tooltip_ResistanceIcon_bpw(void* self, int32 EntryPoint) {
    Params::w_tooltip_ResistanceIcon_bpw_C_ExecuteUbergraph_w_tooltip_ResistanceIcon_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_tooltip_ResistanceIcon_bpw_C", "ExecuteUbergraph_w_tooltip_ResistanceIcon_bpw", &p, (unsigned)sizeof(p))) return;
}

FText Call_w_tooltip_ResistanceIcon_bpw_C_GetText_Value(void* self) {
    Params::w_tooltip_ResistanceIcon_bpw_C_GetText_Value p{};
    if (!Runtime::Exec(self, "w_tooltip_ResistanceIcon_bpw_C", "GetText_Value", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct Widget* Call_w_tooltip_ResistanceIcon_bpw_C_Get_ico_backpiece_ToolTipWidget_0(void* self) {
    Params::w_tooltip_ResistanceIcon_bpw_C_Get_ico_backpiece_ToolTipWidget_0 p{};
    if (!Runtime::Exec(self, "w_tooltip_ResistanceIcon_bpw_C", "Get_ico_backpiece_ToolTipWidget_0", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FSlateColor Call_w_tooltip_ResistanceIcon_bpw_C_Get_value_txt_ColorAndOpacity_0(void* self) {
    Params::w_tooltip_ResistanceIcon_bpw_C_Get_value_txt_ColorAndOpacity_0 p{};
    if (!Runtime::Exec(self, "w_tooltip_ResistanceIcon_bpw_C", "Get_value_txt_ColorAndOpacity_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_tooltip_ResistanceIcon_bpw_C_OnLoaded_F6E576D84F827791C7238DAE6D31468B(void* self, struct Object* Loaded) {
    Params::w_tooltip_ResistanceIcon_bpw_C_OnLoaded_F6E576D84F827791C7238DAE6D31468B p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_tooltip_ResistanceIcon_bpw_C", "OnLoaded_F6E576D84F827791C7238DAE6D31468B", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
