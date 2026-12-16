// Dauntless 1.14.7 — package w_cell_exchange_slot_ingredient_box 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_cell_exchange_slot_ingredient_box_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_cell_exchange_slot_ingredient_box_C_Do_UpdateIngredientInfo(void* self, FCellExchangeInfo Ingredient, bool& bHasIngredient, FText& DisplayName, FSlateColor& TextColour, FLinearColor& AttentionGrabber) {
    Params::w_cell_exchange_slot_ingredient_box_C_Do_UpdateIngredientInfo p{};
    p.Ingredient = Ingredient;
    p.bHasIngredient = bHasIngredient;
    p.DisplayName = DisplayName;
    p.TextColour = TextColour;
    p.AttentionGrabber = AttentionGrabber;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_ingredient_box_C", "Do_UpdateIngredientInfo", &p, (unsigned)sizeof(p))) return;
    bHasIngredient = p.bHasIngredient;
    DisplayName = p.DisplayName;
    TextColour = p.TextColour;
    AttentionGrabber = p.AttentionGrabber;
}

void Call_w_cell_exchange_slot_ingredient_box_C_ExecuteUbergraph_w_cell_exchange_slot_ingredient_box(void* self, int32 EntryPoint) {
    Params::w_cell_exchange_slot_ingredient_box_C_ExecuteUbergraph_w_cell_exchange_slot_ingredient_box p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_ingredient_box_C", "ExecuteUbergraph_w_cell_exchange_slot_ingredient_box", &p, (unsigned)sizeof(p))) return;
}

FText Call_w_cell_exchange_slot_ingredient_box_C_Get_BoxText_0(void* self) {
    Params::w_cell_exchange_slot_ingredient_box_C_Get_BoxText_0 p{};
    if (!Runtime::Exec(self, "w_cell_exchange_slot_ingredient_box_C", "Get_BoxText_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_w_cell_exchange_slot_ingredient_box_C_Get_LabelText_0(void* self) {
    Params::w_cell_exchange_slot_ingredient_box_C_Get_LabelText_0 p{};
    if (!Runtime::Exec(self, "w_cell_exchange_slot_ingredient_box_C", "Get_LabelText_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_cell_exchange_slot_ingredient_box_C_InputSwap(void* self, bool UsingGamepad) {
    Params::w_cell_exchange_slot_ingredient_box_C_InputSwap p{};
    p.UsingGamepad = UsingGamepad;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_ingredient_box_C", "InputSwap", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_ingredient_box_C_OnFocusLost(void* self, FFocusEvent InFocusEvent) {
    Params::w_cell_exchange_slot_ingredient_box_C_OnFocusLost p{};
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_ingredient_box_C", "OnFocusLost", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_cell_exchange_slot_ingredient_box_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_cell_exchange_slot_ingredient_box_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_ingredient_box_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_cell_exchange_slot_ingredient_box_C_PreConstruct(void* self, bool IsDesignTime) {
    Params::w_cell_exchange_slot_ingredient_box_C_PreConstruct p{};
    p.IsDesignTime = IsDesignTime;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_ingredient_box_C", "PreConstruct", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_ingredient_box_C_Set_Active(void* self, bool Active) {
    Params::w_cell_exchange_slot_ingredient_box_C_Set_Active p{};
    p.Active = Active;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_ingredient_box_C", "Set Active", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_ingredient_box_C_UpdateIngredientInfo(void* self, FCellExchangeInfo IngredientToAdd) {
    Params::w_cell_exchange_slot_ingredient_box_C_UpdateIngredientInfo p{};
    p.IngredientToAdd = IngredientToAdd;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_ingredient_box_C", "UpdateIngredientInfo", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_ingredient_box_C_OnButtonHovered__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_cell_exchange_slot_ingredient_box_C", "OnButtonHovered__DelegateSignature", nullptr, 0);
}

void Call_w_cell_exchange_slot_ingredient_box_C_OnButtonPressed__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_cell_exchange_slot_ingredient_box_C", "OnButtonPressed__DelegateSignature", nullptr, 0);
}

void Call_w_cell_exchange_slot_ingredient_box_C_OnButtonReleased__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_cell_exchange_slot_ingredient_box_C", "OnButtonReleased__DelegateSignature", nullptr, 0);
}

void Call_w_cell_exchange_slot_ingredient_box_C_OnButtonUnhovered__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_cell_exchange_slot_ingredient_box_C", "OnButtonUnhovered__DelegateSignature", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
