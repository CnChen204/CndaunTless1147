// Dauntless 1.14.7 — package w_tabs_scaleable_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_tabs_scaleable_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_tabs_scaleable_bpw_C_CategoryClicked(void* self, int32 NewModeIndex) {
    Params::w_tabs_scaleable_bpw_C_CategoryClicked p{};
    p.NewModeIndex = NewModeIndex;
    if (!Runtime::Exec(self, "w_tabs_scaleable_bpw_C", "CategoryClicked", &p, (unsigned)sizeof(p))) return;
}

void Call_w_tabs_scaleable_bpw_C_CheckQuestRequirements(void* self, FQuestRequirement QuestRequirement0, FQuestRequirement QuestRequirement1, FQuestRequirement QuestRequirement2, FQuestRequirement QuestRequirement3, bool& bHasAQuestRequirement, bool& bQuestRequirementFufilled) {
    Params::w_tabs_scaleable_bpw_C_CheckQuestRequirements p{};
    p.QuestRequirement0 = QuestRequirement0;
    p.QuestRequirement1 = QuestRequirement1;
    p.QuestRequirement2 = QuestRequirement2;
    p.QuestRequirement3 = QuestRequirement3;
    p.bHasAQuestRequirement = bHasAQuestRequirement;
    p.bQuestRequirementFufilled = bQuestRequirementFufilled;
    if (!Runtime::Exec(self, "w_tabs_scaleable_bpw_C", "CheckQuestRequirements", &p, (unsigned)sizeof(p))) return;
    bHasAQuestRequirement = p.bHasAQuestRequirement;
    bQuestRequirementFufilled = p.bQuestRequirementFufilled;
}

void Call_w_tabs_scaleable_bpw_C_ExecuteUbergraph_w_tabs_scaleable_bpw(void* self, int32 EntryPoint) {
    Params::w_tabs_scaleable_bpw_C_ExecuteUbergraph_w_tabs_scaleable_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_tabs_scaleable_bpw_C", "ExecuteUbergraph_w_tabs_scaleable_bpw", &p, (unsigned)sizeof(p))) return;
}

TSoftObjectPtr<Object> Call_w_tabs_scaleable_bpw_C_GetTabIcon(void* self, int32 Index) {
    Params::w_tabs_scaleable_bpw_C_GetTabIcon p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "w_tabs_scaleable_bpw_C", "GetTabIcon", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_tabs_scaleable_bpw_C_Handle_New_Category(void* self, struct w_tab_imagebutton_bpw_C* Category_Button) {
    Params::w_tabs_scaleable_bpw_C_Handle_New_Category p{};
    p.Category_Button = Category_Button;
    if (!Runtime::Exec(self, "w_tabs_scaleable_bpw_C", "Handle New Category", &p, (unsigned)sizeof(p))) return;
}

void Call_w_tabs_scaleable_bpw_C_Has_Active_Category(void* self, bool& Return_Value) {
    Params::w_tabs_scaleable_bpw_C_Has_Active_Category p{};
    p.Return_Value = Return_Value;
    if (!Runtime::Exec(self, "w_tabs_scaleable_bpw_C", "Has Active Category", &p, (unsigned)sizeof(p))) return;
    Return_Value = p.Return_Value;
}

void Call_w_tabs_scaleable_bpw_C_Input_Swap(void* self, bool Using_Gamepad) {
    Params::w_tabs_scaleable_bpw_C_Input_Swap p{};
    p.Using_Gamepad = Using_Gamepad;
    if (!Runtime::Exec(self, "w_tabs_scaleable_bpw_C", "Input Swap", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_tabs_scaleable_bpw_C_OnKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::w_tabs_scaleable_bpw_C_OnKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "w_tabs_scaleable_bpw_C", "OnKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_tabs_scaleable_bpw_C_PreConstruct(void* self, bool IsDesignTime) {
    Params::w_tabs_scaleable_bpw_C_PreConstruct p{};
    p.IsDesignTime = IsDesignTime;
    if (!Runtime::Exec(self, "w_tabs_scaleable_bpw_C", "PreConstruct", &p, (unsigned)sizeof(p))) return;
}

void Call_w_tabs_scaleable_bpw_C_TabSelected__DelegateSignature(void* self, int32 NewMode) {
    Params::w_tabs_scaleable_bpw_C_TabSelected__DelegateSignature p{};
    p.NewMode = NewMode;
    if (!Runtime::Exec(self, "w_tabs_scaleable_bpw_C", "TabSelected__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

ESlateVisibility Call_w_tabs_scaleable_bpw_C_VisibilityUsingGamepad(void* self) {
    Params::w_tabs_scaleable_bpw_C_VisibilityUsingGamepad p{};
    if (!Runtime::Exec(self, "w_tabs_scaleable_bpw_C", "VisibilityUsingGamepad", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_tabs_scaleable_bpw_C_Focus_Default_Category(void* self) {
    Runtime::Exec(self, "w_tabs_scaleable_bpw_C", "Focus Default Category", nullptr, 0);
}

void Call_w_tabs_scaleable_bpw_C_Invalid__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_tabs_scaleable_bpw_C", "Invalid__DelegateSignature", nullptr, 0);
}

void Call_w_tabs_scaleable_bpw_C_NextCategory(void* self) {
    Runtime::Exec(self, "w_tabs_scaleable_bpw_C", "NextCategory", nullptr, 0);
}

void Call_w_tabs_scaleable_bpw_C_PreviousCategory(void* self) {
    Runtime::Exec(self, "w_tabs_scaleable_bpw_C", "PreviousCategory", nullptr, 0);
}

void Call_w_tabs_scaleable_bpw_C_Refresh(void* self) {
    Runtime::Exec(self, "w_tabs_scaleable_bpw_C", "Refresh", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
