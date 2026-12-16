// Dauntless 1.14.7 — package w_cell_exchange_slot_ingredient_icon 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_cell_exchange_slot_ingredient_icon_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_cell_exchange_slot_ingredient_icon_C_Do_GetIngredientInfo(void* self, FCellExchangeInfo Ingredient, bool& bHasIngredient, EItemRarityLevelType& RarityLevel, TSoftObjectPtr<Texture2D>& Icon) {
    Params::w_cell_exchange_slot_ingredient_icon_C_Do_GetIngredientInfo p{};
    p.Ingredient = Ingredient;
    p.bHasIngredient = bHasIngredient;
    p.RarityLevel = RarityLevel;
    p.Icon = Icon;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_ingredient_icon_C", "Do_GetIngredientInfo", &p, (unsigned)sizeof(p))) return;
    bHasIngredient = p.bHasIngredient;
    RarityLevel = p.RarityLevel;
    Icon = p.Icon;
}

void Call_w_cell_exchange_slot_ingredient_icon_C_ExecuteUbergraph_w_cell_exchange_slot_ingredient_icon(void* self, int32 EntryPoint) {
    Params::w_cell_exchange_slot_ingredient_icon_C_ExecuteUbergraph_w_cell_exchange_slot_ingredient_icon p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_ingredient_icon_C", "ExecuteUbergraph_w_cell_exchange_slot_ingredient_icon", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_ingredient_icon_C_OnLoaded_A058EA6248D678A919D5DF91C2341E67(void* self, struct Object* Loaded) {
    Params::w_cell_exchange_slot_ingredient_icon_C_OnLoaded_A058EA6248D678A919D5DF91C2341E67 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_ingredient_icon_C", "OnLoaded_A058EA6248D678A919D5DF91C2341E67", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_ingredient_icon_C_UpdateIngredientInfo(void* self, FCellExchangeInfo Cell_Exchange_Slot_Data) {
    Params::w_cell_exchange_slot_ingredient_icon_C_UpdateIngredientInfo p{};
    p.Cell_Exchange_Slot_Data = Cell_Exchange_Slot_Data;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_ingredient_icon_C", "UpdateIngredientInfo", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_ingredient_icon_C_UpdateSlotImage(void* self, EItemRarityLevelType Rarity_Level, TSoftObjectPtr<Texture2D> Icon) {
    Params::w_cell_exchange_slot_ingredient_icon_C_UpdateSlotImage p{};
    p.Rarity_Level = Rarity_Level;
    p.Icon = Icon;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_ingredient_icon_C", "UpdateSlotImage", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
