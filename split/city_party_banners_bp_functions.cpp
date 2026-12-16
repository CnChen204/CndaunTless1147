// Dauntless 1.14.7 — package city_party_banners_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "city_party_banners_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_city_party_banners_bp_C_Equals_Customization(void* self, FBannerCustomizationItemIDs& A, FBannerCustomizationItemIDs& B) {
    Params::city_party_banners_bp_C_Equals_Customization p{};
    p.A = A;
    p.B = B;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "Equals Customization", &p, (unsigned)sizeof(p))) return false;
    A = p.A;
    B = p.B;
    return p.ReturnValue;
}

void Call_city_party_banners_bp_C_ExecuteUbergraph_city_party_banners_bp(void* self, int32 EntryPoint) {
    Params::city_party_banners_bp_C_ExecuteUbergraph_city_party_banners_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "ExecuteUbergraph_city_party_banners_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_city_party_banners_bp_C_GetBannerAssetsToLoad(void* self, FBannerCustomizationItemIDs Customization, bool& HasCustomization, TSoftObjectPtr<MaterialInstance>& Fabric_Material, TSoftObjectPtr<Texture>& Sigil_Texture) {
    Params::city_party_banners_bp_C_GetBannerAssetsToLoad p{};
    p.Customization = Customization;
    p.HasCustomization = HasCustomization;
    p.Fabric_Material = Fabric_Material;
    p.Sigil_Texture = Sigil_Texture;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "GetBannerAssetsToLoad", &p, (unsigned)sizeof(p))) return;
    HasCustomization = p.HasCustomization;
    Fabric_Material = p.Fabric_Material;
    Sigil_Texture = p.Sigil_Texture;
}

void Call_city_party_banners_bp_C_GetBannerCustomizationForPartyMember(void* self, int32 PartyMemberIndex, FBannerCustomizationItemIDs& Customization) {
    Params::city_party_banners_bp_C_GetBannerCustomizationForPartyMember p{};
    p.PartyMemberIndex = PartyMemberIndex;
    p.Customization = Customization;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "GetBannerCustomizationForPartyMember", &p, (unsigned)sizeof(p))) return;
    Customization = p.Customization;
}

void Call_city_party_banners_bp_C_GetLocalPlayerBannerCustomization(void* self, FBannerCustomizationItemIDs& CustomizationItemIDs) {
    Params::city_party_banners_bp_C_GetLocalPlayerBannerCustomization p{};
    p.CustomizationItemIDs = CustomizationItemIDs;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "GetLocalPlayerBannerCustomization", &p, (unsigned)sizeof(p))) return;
    CustomizationItemIDs = p.CustomizationItemIDs;
}

void Call_city_party_banners_bp_C_Instance_Item_Data_Updated(void* self, TArray<ArchonInventoryItem*>& Items) {
    Params::city_party_banners_bp_C_Instance_Item_Data_Updated p{};
    p.Items = Items;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "Instance Item Data Updated", &p, (unsigned)sizeof(p))) return;
    Items = p.Items;
}

void Call_city_party_banners_bp_C_OnLoaded_267A00A8405FB467C655939B11672C09(void* self, struct Object* Loaded) {
    Params::city_party_banners_bp_C_OnLoaded_267A00A8405FB467C655939B11672C09 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "OnLoaded_267A00A8405FB467C655939B11672C09", &p, (unsigned)sizeof(p))) return;
}

void Call_city_party_banners_bp_C_OnLoaded_267A00A8405FB467C655939B3806A6BD(void* self, struct Object* Loaded) {
    Params::city_party_banners_bp_C_OnLoaded_267A00A8405FB467C655939B3806A6BD p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "OnLoaded_267A00A8405FB467C655939B3806A6BD", &p, (unsigned)sizeof(p))) return;
}

void Call_city_party_banners_bp_C_OnLoaded_267A00A8405FB467C655939B3F639871(void* self, struct Object* Loaded) {
    Params::city_party_banners_bp_C_OnLoaded_267A00A8405FB467C655939B3F639871 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "OnLoaded_267A00A8405FB467C655939B3F639871", &p, (unsigned)sizeof(p))) return;
}

void Call_city_party_banners_bp_C_OnLoaded_267A00A8405FB467C655939B75F0E64A(void* self, struct Object* Loaded) {
    Params::city_party_banners_bp_C_OnLoaded_267A00A8405FB467C655939B75F0E64A p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "OnLoaded_267A00A8405FB467C655939B75F0E64A", &p, (unsigned)sizeof(p))) return;
}

void Call_city_party_banners_bp_C_OnLoaded_267A00A8405FB467C655939BAB57DB16(void* self, struct Object* Loaded) {
    Params::city_party_banners_bp_C_OnLoaded_267A00A8405FB467C655939BAB57DB16 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "OnLoaded_267A00A8405FB467C655939BAB57DB16", &p, (unsigned)sizeof(p))) return;
}

void Call_city_party_banners_bp_C_OnLoaded_267A00A8405FB467C655939BBDEE1029(void* self, struct Object* Loaded) {
    Params::city_party_banners_bp_C_OnLoaded_267A00A8405FB467C655939BBDEE1029 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "OnLoaded_267A00A8405FB467C655939BBDEE1029", &p, (unsigned)sizeof(p))) return;
}

void Call_city_party_banners_bp_C_OnLoaded_267A00A8405FB467C655939BCAD5F21B(void* self, struct Object* Loaded) {
    Params::city_party_banners_bp_C_OnLoaded_267A00A8405FB467C655939BCAD5F21B p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "OnLoaded_267A00A8405FB467C655939BCAD5F21B", &p, (unsigned)sizeof(p))) return;
}

void Call_city_party_banners_bp_C_OnLoaded_267A00A8405FB467C655939BD9CC92AF(void* self, struct Object* Loaded) {
    Params::city_party_banners_bp_C_OnLoaded_267A00A8405FB467C655939BD9CC92AF p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "OnLoaded_267A00A8405FB467C655939BD9CC92AF", &p, (unsigned)sizeof(p))) return;
}

void Call_city_party_banners_bp_C_OnPartyLoadoutUpdated(void* self, TArray<FArchonPartyMemberLoadout>& PartyLoadout) {
    Params::city_party_banners_bp_C_OnPartyLoadoutUpdated p{};
    p.PartyLoadout = PartyLoadout;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "OnPartyLoadoutUpdated", &p, (unsigned)sizeof(p))) return;
    PartyLoadout = p.PartyLoadout;
}

void Call_city_party_banners_bp_C_RefreshBanner(void* self, FBannerCustomizationItemIDs BannerCustomizationStruct) {
    Params::city_party_banners_bp_C_RefreshBanner p{};
    p.BannerCustomizationStruct = BannerCustomizationStruct;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "RefreshBanner", &p, (unsigned)sizeof(p))) return;
}

void Call_city_party_banners_bp_C_SetBannerColorForPlayer(void* self, FString DyeItemId, FName DyeDefault, struct MaterialInstanceDynamic* Material, FName MaterialParameterName) {
    Params::city_party_banners_bp_C_SetBannerColorForPlayer p{};
    p.DyeItemId = DyeItemId;
    p.DyeDefault = DyeDefault;
    p.Material = Material;
    p.MaterialParameterName = MaterialParameterName;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "SetBannerColorForPlayer", &p, (unsigned)sizeof(p))) return;
}

void Call_city_party_banners_bp_C_SetBannerForPlayer(void* self, struct PrimitiveComponent* Player, struct MaterialInstanceDynamic* Material, struct Texture* SigilTexture, FBannerCustomizationItemIDs Customization) {
    Params::city_party_banners_bp_C_SetBannerForPlayer p{};
    p.Player = Player;
    p.Material = Material;
    p.SigilTexture = SigilTexture;
    p.Customization = Customization;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "SetBannerForPlayer", &p, (unsigned)sizeof(p))) return;
}

void Call_city_party_banners_bp_C_SetBorderSurfaceType(void* self, struct MaterialInstanceDynamic* dyn_mat_instance, EArmourDyeSurfaceType Dye) {
    Params::city_party_banners_bp_C_SetBorderSurfaceType p{};
    p.dyn_mat_instance = dyn_mat_instance;
    p.Dye = Dye;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "SetBorderSurfaceType", &p, (unsigned)sizeof(p))) return;
}

void Call_city_party_banners_bp_C_SetFabricSurfaceType(void* self, struct MaterialInstanceDynamic* Material_Instance, EArmourDyeSurfaceType dye_selection) {
    Params::city_party_banners_bp_C_SetFabricSurfaceType p{};
    p.Material_Instance = Material_Instance;
    p.dye_selection = dye_selection;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "SetFabricSurfaceType", &p, (unsigned)sizeof(p))) return;
}

void Call_city_party_banners_bp_C_SetSigilSurfaceType(void* self, struct MaterialInstanceDynamic* Mat_Instance, EArmourDyeSurfaceType Dye) {
    Params::city_party_banners_bp_C_SetSigilSurfaceType p{};
    p.Mat_Instance = Mat_Instance;
    p.Dye = Dye;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "SetSigilSurfaceType", &p, (unsigned)sizeof(p))) return;
}

void Call_city_party_banners_bp_C_Setup_Banner_Player_01(void* self, TSoftObjectPtr<Object> FabricAsset, TSoftObjectPtr<Object> SigilAsset, FBannerCustomizationItemIDs Customization) {
    Params::city_party_banners_bp_C_Setup_Banner_Player_01 p{};
    p.FabricAsset = FabricAsset;
    p.SigilAsset = SigilAsset;
    p.Customization = Customization;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "Setup Banner Player_01", &p, (unsigned)sizeof(p))) return;
}

void Call_city_party_banners_bp_C_Setup_Banner_Player_02(void* self, TSoftObjectPtr<Object> FabricAsset, TSoftObjectPtr<Object> SigilAsset, FBannerCustomizationItemIDs Customization) {
    Params::city_party_banners_bp_C_Setup_Banner_Player_02 p{};
    p.FabricAsset = FabricAsset;
    p.SigilAsset = SigilAsset;
    p.Customization = Customization;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "Setup Banner Player_02", &p, (unsigned)sizeof(p))) return;
}

void Call_city_party_banners_bp_C_Setup_Banner_Player_03(void* self, TSoftObjectPtr<Object> FabricAsset, TSoftObjectPtr<Object> SigilAsset, FBannerCustomizationItemIDs Customization) {
    Params::city_party_banners_bp_C_Setup_Banner_Player_03 p{};
    p.FabricAsset = FabricAsset;
    p.SigilAsset = SigilAsset;
    p.Customization = Customization;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "Setup Banner Player_03", &p, (unsigned)sizeof(p))) return;
}

void Call_city_party_banners_bp_C_Setup_Banner_Player_04(void* self, TSoftObjectPtr<Object> FabricAsset, TSoftObjectPtr<Object> SigilAsset, FBannerCustomizationItemIDs Customization) {
    Params::city_party_banners_bp_C_Setup_Banner_Player_04 p{};
    p.FabricAsset = FabricAsset;
    p.SigilAsset = SigilAsset;
    p.Customization = Customization;
    if (!Runtime::Exec(self, "city_party_banners_bp_C", "Setup Banner Player_04", &p, (unsigned)sizeof(p))) return;
}

void Call_city_party_banners_bp_C_OutputDebugInformation(void* self) {
    Runtime::Exec(self, "city_party_banners_bp_C", "OutputDebugInformation", nullptr, 0);
}

void Call_city_party_banners_bp_C_RefreshPlayerBanner(void* self) {
    Runtime::Exec(self, "city_party_banners_bp_C", "RefreshPlayerBanner", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
