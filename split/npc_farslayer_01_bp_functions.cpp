// Dauntless 1.14.7 — package npc_farslayer_01_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "npc_farslayer_01_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_npc_farslayer_01_bp_C_AddSkeletalMesh(void* self, struct SkeletalMesh* SkeletalMesh, struct SkeletalMeshComponent*& SkeletalMeshComponent) {
    Params::npc_farslayer_01_bp_C_AddSkeletalMesh p{};
    p.SkeletalMesh_ = SkeletalMesh;
    p.SkeletalMeshComponent_ = SkeletalMeshComponent;
    if (!Runtime::Exec(self, "npc_farslayer_01_bp_C", "AddSkeletalMesh", &p, (unsigned)sizeof(p))) return;
    SkeletalMeshComponent = p.SkeletalMeshComponent_;
}

void Call_npc_farslayer_01_bp_C_AddStaticMesh(void* self, struct StaticMesh* SkeletalMesh, struct StaticMeshComponent*& StaticMeshComponent) {
    Params::npc_farslayer_01_bp_C_AddStaticMesh p{};
    p.SkeletalMesh = SkeletalMesh;
    p.StaticMeshComponent_ = StaticMeshComponent;
    if (!Runtime::Exec(self, "npc_farslayer_01_bp_C", "AddStaticMesh", &p, (unsigned)sizeof(p))) return;
    StaticMeshComponent = p.StaticMeshComponent_;
}

void Call_npc_farslayer_01_bp_C_ExecuteUbergraph_npc_farslayer_01_bp(void* self, int32 EntryPoint) {
    Params::npc_farslayer_01_bp_C_ExecuteUbergraph_npc_farslayer_01_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "npc_farslayer_01_bp_C", "ExecuteUbergraph_npc_farslayer_01_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_01_bp_C_HideSkinUnderArmor(void* self, TArray<MaterialInstanceDynamic*>& SkinDynamicMats, struct Texture2D* CutMask, EArmorType ArmourType, struct armour_part_base_bp_C* ArmourPart, struct SkeletalMesh* SkinMesh, bool& Success) {
    Params::npc_farslayer_01_bp_C_HideSkinUnderArmor p{};
    p.SkinDynamicMats = SkinDynamicMats;
    p.CutMask = CutMask;
    p.ArmourType = ArmourType;
    p.ArmourPart = ArmourPart;
    p.SkinMesh = SkinMesh;
    p.Success = Success;
    if (!Runtime::Exec(self, "npc_farslayer_01_bp_C", "HideSkinUnderArmor", &p, (unsigned)sizeof(p))) return;
    SkinDynamicMats = p.SkinDynamicMats;
    Success = p.Success;
}

void Call_npc_farslayer_01_bp_C_OnLoaded_622580AC413DD25BE54DC5B70E129D5A(void* self, struct UClass* Loaded) {
    Params::npc_farslayer_01_bp_C_OnLoaded_622580AC413DD25BE54DC5B70E129D5A p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_farslayer_01_bp_C", "OnLoaded_622580AC413DD25BE54DC5B70E129D5A", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_01_bp_C_OnLoaded_774096994C55F5BE30D873B96541AB2A(void* self, struct Object* Loaded) {
    Params::npc_farslayer_01_bp_C_OnLoaded_774096994C55F5BE30D873B96541AB2A p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_farslayer_01_bp_C", "OnLoaded_774096994C55F5BE30D873B96541AB2A", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_01_bp_C_OnLoaded_ACE54D3440E4EB626F438DB0AE54AE90(void* self, struct Object* Loaded) {
    Params::npc_farslayer_01_bp_C_OnLoaded_ACE54D3440E4EB626F438DB0AE54AE90 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_farslayer_01_bp_C", "OnLoaded_ACE54D3440E4EB626F438DB0AE54AE90", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_01_bp_C_OnLoaded_CB31B6D5429C4C42170136BD3ECB4E04(void* self, struct Object* Loaded) {
    Params::npc_farslayer_01_bp_C_OnLoaded_CB31B6D5429C4C42170136BD3ECB4E04 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_farslayer_01_bp_C", "OnLoaded_CB31B6D5429C4C42170136BD3ECB4E04", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_01_bp_C_OnLoaded_CC78C57141B273ED80F8609D82E7705A(void* self, struct UClass* Loaded) {
    Params::npc_farslayer_01_bp_C_OnLoaded_CC78C57141B273ED80F8609D82E7705A p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_farslayer_01_bp_C", "OnLoaded_CC78C57141B273ED80F8609D82E7705A", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_01_bp_C_OnLoaded_F0DF21EE417FC4DEF5FBEBB62264BEEE(void* self, struct Object* Loaded) {
    Params::npc_farslayer_01_bp_C_OnLoaded_F0DF21EE417FC4DEF5FBEBB62264BEEE p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_farslayer_01_bp_C", "OnLoaded_F0DF21EE417FC4DEF5FBEBB62264BEEE", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_01_bp_C_OnLoaded_F14E43D84BE1AF6F2DCE6D883108C2D5(void* self, struct Object* Loaded) {
    Params::npc_farslayer_01_bp_C_OnLoaded_F14E43D84BE1AF6F2DCE6D883108C2D5 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_farslayer_01_bp_C", "OnLoaded_F14E43D84BE1AF6F2DCE6D883108C2D5", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_01_bp_C_SetSkinColourOnArmour(void* self, FLinearColor SkinValue) {
    Params::npc_farslayer_01_bp_C_SetSkinColourOnArmour p{};
    p.SkinValue = SkinValue;
    if (!Runtime::Exec(self, "npc_farslayer_01_bp_C", "SetSkinColourOnArmour", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_01_bp_C_SetupNPCMesh(void* self, struct SkeletalMeshComponent* MeshParent) {
    Params::npc_farslayer_01_bp_C_SetupNPCMesh p{};
    p.MeshParent = MeshParent;
    if (!Runtime::Exec(self, "npc_farslayer_01_bp_C", "SetupNPCMesh", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_01_bp_C_ToggleHideCustomFunction(void* self, bool Hide) {
    Params::npc_farslayer_01_bp_C_ToggleHideCustomFunction p{};
    p.Hide = Hide;
    if (!Runtime::Exec(self, "npc_farslayer_01_bp_C", "ToggleHideCustomFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_01_bp_C_FinishSetupNPCMesh(void* self) {
    Runtime::Exec(self, "npc_farslayer_01_bp_C", "FinishSetupNPCMesh", nullptr, 0);
}

void Call_npc_farslayer_01_bp_C_MyCustomEvent__DelegateSignature(void* self) {
    Runtime::Exec(self, "npc_farslayer_01_bp_C", "MyCustomEvent__DelegateSignature", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
