// Dauntless 1.14.7 — package npc_base_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "npc_base_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_npc_base_bp_C_AddSkeletalMesh(void* self, struct SkeletalMesh* SkeletalMesh, struct SkeletalMeshComponent*& SkeletalMeshComponent) {
    Params::npc_base_bp_C_AddSkeletalMesh p{};
    p.SkeletalMesh_ = SkeletalMesh;
    p.SkeletalMeshComponent_ = SkeletalMeshComponent;
    if (!Runtime::Exec(self, "npc_base_bp_C", "AddSkeletalMesh", &p, (unsigned)sizeof(p))) return;
    SkeletalMeshComponent = p.SkeletalMeshComponent_;
}

void Call_npc_base_bp_C_AddStaticMesh(void* self, struct StaticMesh* SkeletalMesh, struct StaticMeshComponent*& StaticMeshComponent) {
    Params::npc_base_bp_C_AddStaticMesh p{};
    p.SkeletalMesh = SkeletalMesh;
    p.StaticMeshComponent_ = StaticMeshComponent;
    if (!Runtime::Exec(self, "npc_base_bp_C", "AddStaticMesh", &p, (unsigned)sizeof(p))) return;
    StaticMeshComponent = p.StaticMeshComponent_;
}

void Call_npc_base_bp_C_ExecuteUbergraph_npc_base_bp(void* self, int32 EntryPoint) {
    Params::npc_base_bp_C_ExecuteUbergraph_npc_base_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "npc_base_bp_C", "ExecuteUbergraph_npc_base_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_base_bp_C_HideSkinUnderArmor(void* self, TArray<MaterialInstanceDynamic*>& SkinDynamicMats, struct Texture2D* CutMask, EArmorType ArmourType, struct armour_part_base_bp_C* ArmourPart, struct SkeletalMesh* SkinMesh, bool& Success) {
    Params::npc_base_bp_C_HideSkinUnderArmor p{};
    p.SkinDynamicMats = SkinDynamicMats;
    p.CutMask = CutMask;
    p.ArmourType = ArmourType;
    p.ArmourPart = ArmourPart;
    p.SkinMesh = SkinMesh;
    p.Success = Success;
    if (!Runtime::Exec(self, "npc_base_bp_C", "HideSkinUnderArmor", &p, (unsigned)sizeof(p))) return;
    SkinDynamicMats = p.SkinDynamicMats;
    Success = p.Success;
}

void Call_npc_base_bp_C_OnLoaded_23C22D854B058F63A0887AA932DEC533(void* self, struct Object* Loaded) {
    Params::npc_base_bp_C_OnLoaded_23C22D854B058F63A0887AA932DEC533 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_base_bp_C", "OnLoaded_23C22D854B058F63A0887AA932DEC533", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_base_bp_C_OnLoaded_3A0468C648F0143F0DD863BE84542EB7(void* self, struct UClass* Loaded) {
    Params::npc_base_bp_C_OnLoaded_3A0468C648F0143F0DD863BE84542EB7 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_base_bp_C", "OnLoaded_3A0468C648F0143F0DD863BE84542EB7", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_base_bp_C_OnLoaded_41310CB5484D2358D0B165B50107BEC6(void* self, struct Object* Loaded) {
    Params::npc_base_bp_C_OnLoaded_41310CB5484D2358D0B165B50107BEC6 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_base_bp_C", "OnLoaded_41310CB5484D2358D0B165B50107BEC6", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_base_bp_C_OnLoaded_430B77724A13338D3D1E74813BAC644A(void* self, struct Object* Loaded) {
    Params::npc_base_bp_C_OnLoaded_430B77724A13338D3D1E74813BAC644A p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_base_bp_C", "OnLoaded_430B77724A13338D3D1E74813BAC644A", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_base_bp_C_OnLoaded_9A193F17466D4863D17E0F861E444784(void* self, struct Object* Loaded) {
    Params::npc_base_bp_C_OnLoaded_9A193F17466D4863D17E0F861E444784 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_base_bp_C", "OnLoaded_9A193F17466D4863D17E0F861E444784", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_base_bp_C_OnLoaded_A493FBF244836078D34B3D829F5981DD(void* self, struct UClass* Loaded) {
    Params::npc_base_bp_C_OnLoaded_A493FBF244836078D34B3D829F5981DD p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_base_bp_C", "OnLoaded_A493FBF244836078D34B3D829F5981DD", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_base_bp_C_OnLoaded_E53812054BC43D8DF95D93B1D0263C70(void* self, struct Object* Loaded) {
    Params::npc_base_bp_C_OnLoaded_E53812054BC43D8DF95D93B1D0263C70 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_base_bp_C", "OnLoaded_E53812054BC43D8DF95D93B1D0263C70", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_base_bp_C_SetSkinColourOnArmour(void* self, FLinearColor SkinValue) {
    Params::npc_base_bp_C_SetSkinColourOnArmour p{};
    p.SkinValue = SkinValue;
    if (!Runtime::Exec(self, "npc_base_bp_C", "SetSkinColourOnArmour", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_base_bp_C_SetupNPCMesh(void* self, struct SkeletalMeshComponent* MeshParent) {
    Params::npc_base_bp_C_SetupNPCMesh p{};
    p.MeshParent = MeshParent;
    if (!Runtime::Exec(self, "npc_base_bp_C", "SetupNPCMesh", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_base_bp_C_ToggleHideCustomFunction(void* self, bool Hide) {
    Params::npc_base_bp_C_ToggleHideCustomFunction p{};
    p.Hide = Hide;
    if (!Runtime::Exec(self, "npc_base_bp_C", "ToggleHideCustomFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_base_bp_C_FinishSetupNPCMesh(void* self) {
    Runtime::Exec(self, "npc_base_bp_C", "FinishSetupNPCMesh", nullptr, 0);
}

void Call_npc_base_bp_C_MyCustomEvent__DelegateSignature(void* self) {
    Runtime::Exec(self, "npc_base_bp_C", "MyCustomEvent__DelegateSignature", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
