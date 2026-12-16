// Dauntless 1.14.7 — package w_EquipItem_tooltip_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_EquipItem_tooltip_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_EquipItem_tooltip_bpw_C_ExecuteUbergraph_w_EquipItem_tooltip_bpw(void* self, int32 EntryPoint) {
    Params::w_EquipItem_tooltip_bpw_C_ExecuteUbergraph_w_EquipItem_tooltip_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "ExecuteUbergraph_w_EquipItem_tooltip_bpw", &p, (unsigned)sizeof(p))) return;
}

FText Call_w_EquipItem_tooltip_bpw_C_GetArmourDelta(void* self, FString ItemId, float ItemPower) {
    Params::w_EquipItem_tooltip_bpw_C_GetArmourDelta p{};
    p.ItemId = ItemId;
    p.ItemPower = ItemPower;
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "GetArmourDelta", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_EquipItem_tooltip_bpw_C_GetArmourValue(void* self, FArchonCatalogItem& ArchonCatalogItem, FText& Formatted_Number, float& Raw_Value, TArray<Felement_float_pair>& ElementalResistances) {
    Params::w_EquipItem_tooltip_bpw_C_GetArmourValue p{};
    p.ArchonCatalogItem = ArchonCatalogItem;
    p.Formatted_Number = Formatted_Number;
    p.Raw_Value = Raw_Value;
    p.ElementalResistances = ElementalResistances;
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "GetArmourValue", &p, (unsigned)sizeof(p))) return;
    ArchonCatalogItem = p.ArchonCatalogItem;
    Formatted_Number = p.Formatted_Number;
    Raw_Value = p.Raw_Value;
    ElementalResistances = p.ElementalResistances;
}

FLinearColor Call_w_EquipItem_tooltip_bpw_C_GetBrushColor_0(void* self) {
    Params::w_EquipItem_tooltip_bpw_C_GetBrushColor_0 p{};
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "GetBrushColor_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_EquipItem_tooltip_bpw_C_GetDyeConfig(void* self, TSoftObjectPtr<Texture2D>& Primary_Texture, TSoftObjectPtr<Texture2D>& Secondary_Texture) {
    Params::w_EquipItem_tooltip_bpw_C_GetDyeConfig p{};
    p.Primary_Texture = Primary_Texture;
    p.Secondary_Texture = Secondary_Texture;
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "GetDyeConfig", &p, (unsigned)sizeof(p))) return;
    Primary_Texture = p.Primary_Texture;
    Secondary_Texture = p.Secondary_Texture;
}

FText Call_w_EquipItem_tooltip_bpw_C_GetLanternDelta(void* self, float SelectedItemPower, float EquippedItemPower) {
    Params::w_EquipItem_tooltip_bpw_C_GetLanternDelta p{};
    p.SelectedItemPower = SelectedItemPower;
    p.EquippedItemPower = EquippedItemPower;
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "GetLanternDelta", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSlateBrush Call_w_EquipItem_tooltip_bpw_C_GetRarity_BorderBG_Background_Colour(void* self) {
    Params::w_EquipItem_tooltip_bpw_C_GetRarity_BorderBG_Background_Colour p{};
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "GetRarity_BorderBG_Background_Colour", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_w_EquipItem_tooltip_bpw_C_GetVisibility_0(void* self) {
    Params::w_EquipItem_tooltip_bpw_C_GetVisibility_0 p{};
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "GetVisibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_w_EquipItem_tooltip_bpw_C_GetWepDelta(void* self, FString ItemId, float ItemPower) {
    Params::w_EquipItem_tooltip_bpw_C_GetWepDelta p{};
    p.ItemId = ItemId;
    p.ItemPower = ItemPower;
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "GetWepDelta", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_EquipItem_tooltip_bpw_C_GetWepValue(void* self, FArchonCatalogItem& ArchonCatalogItem, FText& Formatted_Number, float& Raw_Value, EArchonElementType& PrimaryElementType, float& PrimaryElementPower) {
    Params::w_EquipItem_tooltip_bpw_C_GetWepValue p{};
    p.ArchonCatalogItem = ArchonCatalogItem;
    p.Formatted_Number = Formatted_Number;
    p.Raw_Value = Raw_Value;
    p.PrimaryElementType = PrimaryElementType;
    p.PrimaryElementPower = PrimaryElementPower;
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "GetWepValue", &p, (unsigned)sizeof(p))) return;
    ArchonCatalogItem = p.ArchonCatalogItem;
    Formatted_Number = p.Formatted_Number;
    Raw_Value = p.Raw_Value;
    PrimaryElementType = p.PrimaryElementType;
    PrimaryElementPower = p.PrimaryElementPower;
}

ESlateVisibility Call_w_EquipItem_tooltip_bpw_C_Get_AdvancedMenu_Border_Visibility_0(void* self) {
    Params::w_EquipItem_tooltip_bpw_C_Get_AdvancedMenu_Border_Visibility_0 p{};
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "Get_AdvancedMenu_Border_Visibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_w_EquipItem_tooltip_bpw_C_Get_AdvancedMenu_Border_bIsEnabled_0(void* self) {
    Params::w_EquipItem_tooltip_bpw_C_Get_AdvancedMenu_Border_bIsEnabled_0 p{};
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "Get_AdvancedMenu_Border_bIsEnabled_0", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

ESlateVisibility Call_w_EquipItem_tooltip_bpw_C_Get_Border_FULLSETCOMPARE_Visibility_0(void* self) {
    Params::w_EquipItem_tooltip_bpw_C_Get_Border_FULLSETCOMPARE_Visibility_0 p{};
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "Get_Border-FULLSETCOMPARE_Visibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSlateColor Call_w_EquipItem_tooltip_bpw_C_Get_Delta_txt_ColorAndOpacity_0(void* self) {
    Params::w_EquipItem_tooltip_bpw_C_Get_Delta_txt_ColorAndOpacity_0 p{};
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "Get_Delta_txt_ColorAndOpacity_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_w_EquipItem_tooltip_bpw_C_Get_MainPanel_Visibility_0(void* self) {
    Params::w_EquipItem_tooltip_bpw_C_Get_MainPanel_Visibility_0 p{};
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "Get_MainPanel_Visibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_w_EquipItem_tooltip_bpw_C_Get_PowerResistance_txt_Text_0(void* self) {
    Params::w_EquipItem_tooltip_bpw_C_Get_PowerResistance_txt_Text_0 p{};
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "Get_PowerResistance_txt_Text_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_EquipItem_tooltip_bpw_C_InitLanternStrings(void* self, FName RowName) {
    Params::w_EquipItem_tooltip_bpw_C_InitLanternStrings p{};
    p.RowName = RowName;
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "InitLanternStrings", &p, (unsigned)sizeof(p))) return;
}

ESlateVisibility Call_w_EquipItem_tooltip_bpw_C_IsEquipped_GetVisibility(void* self) {
    Params::w_EquipItem_tooltip_bpw_C_IsEquipped_GetVisibility p{};
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "IsEquipped?GetVisibility", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_w_EquipItem_tooltip_bpw_C_IsStackable_GetVisibility_0(void* self) {
    Params::w_EquipItem_tooltip_bpw_C_IsStackable_GetVisibility_0 p{};
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "IsStackable?GetVisibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_EquipItem_tooltip_bpw_C_LookupArmourPower(void* self, FString ArmourItemID, float& Global_Resistance, TArray<Felement_float_pair>& ElementalResistances) {
    Params::w_EquipItem_tooltip_bpw_C_LookupArmourPower p{};
    p.ArmourItemID = ArmourItemID;
    p.Global_Resistance = Global_Resistance;
    p.ElementalResistances = ElementalResistances;
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "LookupArmourPower", &p, (unsigned)sizeof(p))) return;
    Global_Resistance = p.Global_Resistance;
    ElementalResistances = p.ElementalResistances;
}

void Call_w_EquipItem_tooltip_bpw_C_LookupWepPower(void* self, FString WeaponItemId, float& GlobalPower, float& PrimaryElementPower, EArchonElementType& PrimaryElementType) {
    Params::w_EquipItem_tooltip_bpw_C_LookupWepPower p{};
    p.WeaponItemId = WeaponItemId;
    p.GlobalPower = GlobalPower;
    p.PrimaryElementPower = PrimaryElementPower;
    p.PrimaryElementType = PrimaryElementType;
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "LookupWepPower", &p, (unsigned)sizeof(p))) return;
    GlobalPower = p.GlobalPower;
    PrimaryElementPower = p.PrimaryElementPower;
    PrimaryElementType = p.PrimaryElementType;
}

void Call_w_EquipItem_tooltip_bpw_C_OnLoaded_A058EA6248D678A919D5DF916BA1141B(void* self, struct Object* Loaded) {
    Params::w_EquipItem_tooltip_bpw_C_OnLoaded_A058EA6248D678A919D5DF916BA1141B p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "OnLoaded_A058EA6248D678A919D5DF916BA1141B", &p, (unsigned)sizeof(p))) return;
}

void Call_w_EquipItem_tooltip_bpw_C_OnLoaded_A058EA6248D678A919D5DF917CDD391F(void* self, struct Object* Loaded) {
    Params::w_EquipItem_tooltip_bpw_C_OnLoaded_A058EA6248D678A919D5DF917CDD391F p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "OnLoaded_A058EA6248D678A919D5DF917CDD391F", &p, (unsigned)sizeof(p))) return;
}

void Call_w_EquipItem_tooltip_bpw_C_RecieveLanternGlobalResistance(void* self, float GlobalResistance, FString InstanceID, TArray<Felement_float_pair>& ElementalResistances) {
    Params::w_EquipItem_tooltip_bpw_C_RecieveLanternGlobalResistance p{};
    p.GlobalResistance = GlobalResistance;
    p.InstanceID = InstanceID;
    p.ElementalResistances = ElementalResistances;
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "RecieveLanternGlobalResistance", &p, (unsigned)sizeof(p))) return;
    ElementalResistances = p.ElementalResistances;
}

void Call_w_EquipItem_tooltip_bpw_C_RefreshElementalWidgetsAndPassives(void* self, TArray<Felement_float_pair>& ElementalValues, bool IsResistance, TEnumAsByte<Estat_value_type> LoadoutStatValueType, TEnumAsByte<Estat_icon_type> IconType) {
    Params::w_EquipItem_tooltip_bpw_C_RefreshElementalWidgetsAndPassives p{};
    p.ElementalValues = ElementalValues;
    p.IsResistance = IsResistance;
    p.LoadoutStatValueType = LoadoutStatValueType;
    p.IconType = IconType;
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "RefreshElementalWidgetsAndPassives", &p, (unsigned)sizeof(p))) return;
    ElementalValues = p.ElementalValues;
}

ESlateVisibility Call_w_EquipItem_tooltip_bpw_C_SetVisibilityHidden_IfEquipped(void* self) {
    Params::w_EquipItem_tooltip_bpw_C_SetVisibilityHidden_IfEquipped p{};
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "SetVisibilityHidden_IfEquipped", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_EquipItem_tooltip_bpw_C_UpdateTooltip(void* self, FString NewItemInstanceID) {
    Params::w_EquipItem_tooltip_bpw_C_UpdateTooltip p{};
    p.NewItemInstanceID = NewItemInstanceID;
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "UpdateTooltip", &p, (unsigned)sizeof(p))) return;
}

FText Call_w_EquipItem_tooltip_bpw_C_txt_Get_ArmourType_Text(void* self) {
    Params::w_EquipItem_tooltip_bpw_C_txt_Get_ArmourType_Text p{};
    if (!Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "txt_Get_ArmourType_Text", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_EquipItem_tooltip_bpw_C_ResetDisplay(void* self) {
    Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "ResetDisplay", nullptr, 0);
}

void Call_w_EquipItem_tooltip_bpw_C_ResetWidgetVisibility(void* self) {
    Runtime::Exec(self, "w_EquipItem_tooltip_bpw_C", "ResetWidgetVisibility", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
