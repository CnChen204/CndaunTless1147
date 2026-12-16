// Dauntless 1.14.7 — package npc_farslayer_03_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "npc_farslayer_03_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_npc_farslayer_03_bp_C_AddSkeletalMesh(void* self, struct SkeletalMesh* SkeletalMesh, struct SkeletalMeshComponent*& SkeletalMeshComponent) {
    Params::npc_farslayer_03_bp_C_AddSkeletalMesh p{};
    p.SkeletalMesh_ = SkeletalMesh;
    p.SkeletalMeshComponent_ = SkeletalMeshComponent;
    if (!Runtime::Exec(self, "npc_farslayer_03_bp_C", "AddSkeletalMesh", &p, (unsigned)sizeof(p))) return;
    SkeletalMeshComponent = p.SkeletalMeshComponent_;
}

void Call_npc_farslayer_03_bp_C_AddStaticMesh(void* self, struct StaticMesh* SkeletalMesh, struct StaticMeshComponent*& StaticMeshComponent) {
    Params::npc_farslayer_03_bp_C_AddStaticMesh p{};
    p.SkeletalMesh = SkeletalMesh;
    p.StaticMeshComponent_ = StaticMeshComponent;
    if (!Runtime::Exec(self, "npc_farslayer_03_bp_C", "AddStaticMesh", &p, (unsigned)sizeof(p))) return;
    StaticMeshComponent = p.StaticMeshComponent_;
}

void Call_npc_farslayer_03_bp_C_ExecuteUbergraph_npc_farslayer_03_bp(void* self, int32 EntryPoint) {
    Params::npc_farslayer_03_bp_C_ExecuteUbergraph_npc_farslayer_03_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "npc_farslayer_03_bp_C", "ExecuteUbergraph_npc_farslayer_03_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_03_bp_C_HideSkinUnderArmor(void* self, TArray<MaterialInstanceDynamic*>& SkinDynamicMats, struct Texture2D* CutMask, EArmorType ArmourType, struct armour_part_base_bp_C* ArmourPart, struct SkeletalMesh* SkinMesh, bool& Success) {
    Params::npc_farslayer_03_bp_C_HideSkinUnderArmor p{};
    p.SkinDynamicMats = SkinDynamicMats;
    p.CutMask = CutMask;
    p.ArmourType = ArmourType;
    p.ArmourPart = ArmourPart;
    p.SkinMesh = SkinMesh;
    p.Success = Success;
    if (!Runtime::Exec(self, "npc_farslayer_03_bp_C", "HideSkinUnderArmor", &p, (unsigned)sizeof(p))) return;
    SkinDynamicMats = p.SkinDynamicMats;
    Success = p.Success;
}

void Call_npc_farslayer_03_bp_C_OnLoaded_2516C9274847DF19DD8C0D89596CA090(void* self, struct Object* Loaded) {
    Params::npc_farslayer_03_bp_C_OnLoaded_2516C9274847DF19DD8C0D89596CA090 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_farslayer_03_bp_C", "OnLoaded_2516C9274847DF19DD8C0D89596CA090", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_03_bp_C_OnLoaded_48C8DADC4735D5A3E6AA9CB445607EFA(void* self, struct Object* Loaded) {
    Params::npc_farslayer_03_bp_C_OnLoaded_48C8DADC4735D5A3E6AA9CB445607EFA p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_farslayer_03_bp_C", "OnLoaded_48C8DADC4735D5A3E6AA9CB445607EFA", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_03_bp_C_OnLoaded_7FDDF7A64B99EA3CF62A0DBAEBF840DB(void* self, struct Object* Loaded) {
    Params::npc_farslayer_03_bp_C_OnLoaded_7FDDF7A64B99EA3CF62A0DBAEBF840DB p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_farslayer_03_bp_C", "OnLoaded_7FDDF7A64B99EA3CF62A0DBAEBF840DB", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_03_bp_C_OnLoaded_B51598AF44DABA535FF3AE8072BD41C0(void* self, struct Object* Loaded) {
    Params::npc_farslayer_03_bp_C_OnLoaded_B51598AF44DABA535FF3AE8072BD41C0 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_farslayer_03_bp_C", "OnLoaded_B51598AF44DABA535FF3AE8072BD41C0", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_03_bp_C_OnLoaded_D53AC66C4071F0CB801728927C8D1CEB(void* self, struct Object* Loaded) {
    Params::npc_farslayer_03_bp_C_OnLoaded_D53AC66C4071F0CB801728927C8D1CEB p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_farslayer_03_bp_C", "OnLoaded_D53AC66C4071F0CB801728927C8D1CEB", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_03_bp_C_OnLoaded_E7F7C1A6474AA0B45CECF48C906D1076(void* self, struct UClass* Loaded) {
    Params::npc_farslayer_03_bp_C_OnLoaded_E7F7C1A6474AA0B45CECF48C906D1076 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_farslayer_03_bp_C", "OnLoaded_E7F7C1A6474AA0B45CECF48C906D1076", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_03_bp_C_OnLoaded_E9F61F7A4FBC2C1B8D19D3992EDA3420(void* self, struct UClass* Loaded) {
    Params::npc_farslayer_03_bp_C_OnLoaded_E9F61F7A4FBC2C1B8D19D3992EDA3420 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_farslayer_03_bp_C", "OnLoaded_E9F61F7A4FBC2C1B8D19D3992EDA3420", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_03_bp_C_SetSkinColourOnArmour(void* self, FLinearColor SkinValue) {
    Params::npc_farslayer_03_bp_C_SetSkinColourOnArmour p{};
    p.SkinValue = SkinValue;
    if (!Runtime::Exec(self, "npc_farslayer_03_bp_C", "SetSkinColourOnArmour", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_03_bp_C_SetupNPCMesh(void* self, struct SkeletalMeshComponent* MeshParent) {
    Params::npc_farslayer_03_bp_C_SetupNPCMesh p{};
    p.MeshParent = MeshParent;
    if (!Runtime::Exec(self, "npc_farslayer_03_bp_C", "SetupNPCMesh", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_03_bp_C_ToggleHideCustomFunction(void* self, bool Hide) {
    Params::npc_farslayer_03_bp_C_ToggleHideCustomFunction p{};
    p.Hide = Hide;
    if (!Runtime::Exec(self, "npc_farslayer_03_bp_C", "ToggleHideCustomFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_03_bp_C_FinishSetupNPCMesh(void* self) {
    Runtime::Exec(self, "npc_farslayer_03_bp_C", "FinishSetupNPCMesh", nullptr, 0);
}

void Call_npc_farslayer_03_bp_C_MyCustomEvent__DelegateSignature(void* self) {
    Runtime::Exec(self, "npc_farslayer_03_bp_C", "MyCustomEvent__DelegateSignature", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
