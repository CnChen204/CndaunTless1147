// Dauntless 1.14.7 — package npc_farslayer_02_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "npc_farslayer_02_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_npc_farslayer_02_bp_C_AddSkeletalMesh(void* self, struct SkeletalMesh* SkeletalMesh, struct SkeletalMeshComponent*& SkeletalMeshComponent) {
    Params::npc_farslayer_02_bp_C_AddSkeletalMesh p{};
    p.SkeletalMesh_ = SkeletalMesh;
    p.SkeletalMeshComponent_ = SkeletalMeshComponent;
    if (!Runtime::Exec(self, "npc_farslayer_02_bp_C", "AddSkeletalMesh", &p, (unsigned)sizeof(p))) return;
    SkeletalMeshComponent = p.SkeletalMeshComponent_;
}

void Call_npc_farslayer_02_bp_C_AddStaticMesh(void* self, struct StaticMesh* SkeletalMesh, struct StaticMeshComponent*& StaticMeshComponent) {
    Params::npc_farslayer_02_bp_C_AddStaticMesh p{};
    p.SkeletalMesh = SkeletalMesh;
    p.StaticMeshComponent_ = StaticMeshComponent;
    if (!Runtime::Exec(self, "npc_farslayer_02_bp_C", "AddStaticMesh", &p, (unsigned)sizeof(p))) return;
    StaticMeshComponent = p.StaticMeshComponent_;
}

void Call_npc_farslayer_02_bp_C_ExecuteUbergraph_npc_farslayer_02_bp(void* self, int32 EntryPoint) {
    Params::npc_farslayer_02_bp_C_ExecuteUbergraph_npc_farslayer_02_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "npc_farslayer_02_bp_C", "ExecuteUbergraph_npc_farslayer_02_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_02_bp_C_HideSkinUnderArmor(void* self, TArray<MaterialInstanceDynamic*>& SkinDynamicMats, struct Texture2D* CutMask, EArmorType ArmourType, struct armour_part_base_bp_C* ArmourPart, struct SkeletalMesh* SkinMesh, bool& Success) {
    Params::npc_farslayer_02_bp_C_HideSkinUnderArmor p{};
    p.SkinDynamicMats = SkinDynamicMats;
    p.CutMask = CutMask;
    p.ArmourType = ArmourType;
    p.ArmourPart = ArmourPart;
    p.SkinMesh = SkinMesh;
    p.Success = Success;
    if (!Runtime::Exec(self, "npc_farslayer_02_bp_C", "HideSkinUnderArmor", &p, (unsigned)sizeof(p))) return;
    SkinDynamicMats = p.SkinDynamicMats;
    Success = p.Success;
}

void Call_npc_farslayer_02_bp_C_OnLoaded_1A9EEBE548DFF8FAA35F1AAD910837CC(void* self, struct Object* Loaded) {
    Params::npc_farslayer_02_bp_C_OnLoaded_1A9EEBE548DFF8FAA35F1AAD910837CC p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_farslayer_02_bp_C", "OnLoaded_1A9EEBE548DFF8FAA35F1AAD910837CC", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_02_bp_C_OnLoaded_26C4B102497B161C581E29B35AC776FF(void* self, struct Object* Loaded) {
    Params::npc_farslayer_02_bp_C_OnLoaded_26C4B102497B161C581E29B35AC776FF p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_farslayer_02_bp_C", "OnLoaded_26C4B102497B161C581E29B35AC776FF", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_02_bp_C_OnLoaded_4E9637764734BF3EA90654A0EBB61601(void* self, struct Object* Loaded) {
    Params::npc_farslayer_02_bp_C_OnLoaded_4E9637764734BF3EA90654A0EBB61601 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_farslayer_02_bp_C", "OnLoaded_4E9637764734BF3EA90654A0EBB61601", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_02_bp_C_OnLoaded_7A3F8D074295AA52069ADC806F9287DE(void* self, struct UClass* Loaded) {
    Params::npc_farslayer_02_bp_C_OnLoaded_7A3F8D074295AA52069ADC806F9287DE p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_farslayer_02_bp_C", "OnLoaded_7A3F8D074295AA52069ADC806F9287DE", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_02_bp_C_OnLoaded_97E263EF44BF4B4786E0C7AF2BD7C255(void* self, struct UClass* Loaded) {
    Params::npc_farslayer_02_bp_C_OnLoaded_97E263EF44BF4B4786E0C7AF2BD7C255 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_farslayer_02_bp_C", "OnLoaded_97E263EF44BF4B4786E0C7AF2BD7C255", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_02_bp_C_OnLoaded_97E3EA69471BAF9FF6FC05B871CCC26E(void* self, struct Object* Loaded) {
    Params::npc_farslayer_02_bp_C_OnLoaded_97E3EA69471BAF9FF6FC05B871CCC26E p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_farslayer_02_bp_C", "OnLoaded_97E3EA69471BAF9FF6FC05B871CCC26E", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_02_bp_C_OnLoaded_D6172E0F46333F3354C6CC84386C0246(void* self, struct Object* Loaded) {
    Params::npc_farslayer_02_bp_C_OnLoaded_D6172E0F46333F3354C6CC84386C0246 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_farslayer_02_bp_C", "OnLoaded_D6172E0F46333F3354C6CC84386C0246", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_02_bp_C_SetSkinColourOnArmour(void* self, FLinearColor SkinValue) {
    Params::npc_farslayer_02_bp_C_SetSkinColourOnArmour p{};
    p.SkinValue = SkinValue;
    if (!Runtime::Exec(self, "npc_farslayer_02_bp_C", "SetSkinColourOnArmour", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_02_bp_C_SetupNPCMesh(void* self, struct SkeletalMeshComponent* MeshParent) {
    Params::npc_farslayer_02_bp_C_SetupNPCMesh p{};
    p.MeshParent = MeshParent;
    if (!Runtime::Exec(self, "npc_farslayer_02_bp_C", "SetupNPCMesh", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_02_bp_C_ToggleHideCustomFunction(void* self, bool Hide) {
    Params::npc_farslayer_02_bp_C_ToggleHideCustomFunction p{};
    p.Hide = Hide;
    if (!Runtime::Exec(self, "npc_farslayer_02_bp_C", "ToggleHideCustomFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_farslayer_02_bp_C_FinishSetupNPCMesh(void* self) {
    Runtime::Exec(self, "npc_farslayer_02_bp_C", "FinishSetupNPCMesh", nullptr, 0);
}

void Call_npc_farslayer_02_bp_C_MyCustomEvent__DelegateSignature(void* self) {
    Runtime::Exec(self, "npc_farslayer_02_bp_C", "MyCustomEvent__DelegateSignature", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
