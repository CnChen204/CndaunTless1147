// Dauntless 1.14.7 — package w_CellItem_tooltip_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_CellItem_tooltip_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_CellItem_tooltip_bpw_C_ContainsCellRankText(void* self, FString CharacterToCheck, bool& bConatinsRankOrNumber) {
    Params::w_CellItem_tooltip_bpw_C_ContainsCellRankText p{};
    p.CharacterToCheck = CharacterToCheck;
    p.bConatinsRankOrNumber = bConatinsRankOrNumber;
    if (!Runtime::Exec(self, "w_CellItem_tooltip_bpw_C", "ContainsCellRankText", &p, (unsigned)sizeof(p))) return;
    bConatinsRankOrNumber = p.bConatinsRankOrNumber;
}

void Call_w_CellItem_tooltip_bpw_C_ExecuteUbergraph_w_CellItem_tooltip_bpw(void* self, int32 EntryPoint) {
    Params::w_CellItem_tooltip_bpw_C_ExecuteUbergraph_w_CellItem_tooltip_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_CellItem_tooltip_bpw_C", "ExecuteUbergraph_w_CellItem_tooltip_bpw", &p, (unsigned)sizeof(p))) return;
}

FLinearColor Call_w_CellItem_tooltip_bpw_C_Get_Johnplschangethis_ColorAndOpacity_0(void* self) {
    Params::w_CellItem_tooltip_bpw_C_Get_Johnplschangethis_ColorAndOpacity_0 p{};
    if (!Runtime::Exec(self, "w_CellItem_tooltip_bpw_C", "Get_Johnplschangethis_ColorAndOpacity_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_CellItem_tooltip_bpw_C_SetRarityAndCellType(void* self, FCatalogItemGenericCustomData& CatalogItemGenericCustomData) {
    Params::w_CellItem_tooltip_bpw_C_SetRarityAndCellType p{};
    p.CatalogItemGenericCustomData = CatalogItemGenericCustomData;
    if (!Runtime::Exec(self, "w_CellItem_tooltip_bpw_C", "SetRarityAndCellType", &p, (unsigned)sizeof(p))) return;
    CatalogItemGenericCustomData = p.CatalogItemGenericCustomData;
}

void Call_w_CellItem_tooltip_bpw_C_UpdateTooltip(void* self, FString ItemId, FString ItemInstanceID, TArray<int32>& CurrencyCosts) {
    Params::w_CellItem_tooltip_bpw_C_UpdateTooltip p{};
    p.ItemId = ItemId;
    p.ItemInstanceID = ItemInstanceID;
    p.CurrencyCosts = CurrencyCosts;
    if (!Runtime::Exec(self, "w_CellItem_tooltip_bpw_C", "UpdateTooltip", &p, (unsigned)sizeof(p))) return;
    CurrencyCosts = p.CurrencyCosts;
}

} // namespace Call
} // namespace CndaunTless
