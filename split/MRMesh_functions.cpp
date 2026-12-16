// Dauntless 1.14.7 — package MRMesh 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "MRMesh_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_MRMeshComponent_GetEnableMeshOcclusion(void* self) {
    Params::MRMeshComponent_GetEnableMeshOcclusion p{};
    if (!Runtime::Exec(self, "MRMeshComponent", "GetEnableMeshOcclusion", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MRMeshComponent_GetUseWireframe(void* self) {
    Params::MRMeshComponent_GetUseWireframe p{};
    if (!Runtime::Exec(self, "MRMeshComponent", "GetUseWireframe", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FLinearColor Call_MRMeshComponent_GetWireframeColor(void* self) {
    Params::MRMeshComponent_GetWireframeColor p{};
    if (!Runtime::Exec(self, "MRMeshComponent", "GetWireframeColor", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_MRMeshComponent_IsConnected(void* self) {
    Params::MRMeshComponent_IsConnected p{};
    if (!Runtime::Exec(self, "MRMeshComponent", "IsConnected", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_MRMeshComponent_SetEnableMeshOcclusion(void* self, bool bEnable) {
    Params::MRMeshComponent_SetEnableMeshOcclusion p{};
    p.bEnable = bEnable;
    if (!Runtime::Exec(self, "MRMeshComponent", "SetEnableMeshOcclusion", &p, (unsigned)sizeof(p))) return;
}

void Call_MRMeshComponent_SetUseWireframe(void* self, bool bUseWireframe) {
    Params::MRMeshComponent_SetUseWireframe p{};
    p.bUseWireframe = bUseWireframe;
    if (!Runtime::Exec(self, "MRMeshComponent", "SetUseWireframe", &p, (unsigned)sizeof(p))) return;
}

void Call_MRMeshComponent_SetWireframeColor(void* self, FLinearColor& InColor) {
    Params::MRMeshComponent_SetWireframeColor p{};
    p.InColor = InColor;
    if (!Runtime::Exec(self, "MRMeshComponent", "SetWireframeColor", &p, (unsigned)sizeof(p))) return;
    InColor = p.InColor;
}

void Call_MRMeshComponent_SetWireframeMaterial(void* self, struct MaterialInterface* InMaterial) {
    Params::MRMeshComponent_SetWireframeMaterial p{};
    p.InMaterial = InMaterial;
    if (!Runtime::Exec(self, "MRMeshComponent", "SetWireframeMaterial", &p, (unsigned)sizeof(p))) return;
}

void Call_MeshReconstructorBase_ConnectMRMesh(void* self, struct MRMeshComponent* Mesh) {
    Params::MeshReconstructorBase_ConnectMRMesh p{};
    p.Mesh = Mesh;
    if (!Runtime::Exec(self, "MeshReconstructorBase", "ConnectMRMesh", &p, (unsigned)sizeof(p))) return;
}

bool Call_MeshReconstructorBase_IsReconstructionPaused(void* self) {
    Params::MeshReconstructorBase_IsReconstructionPaused p{};
    if (!Runtime::Exec(self, "MeshReconstructorBase", "IsReconstructionPaused", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MeshReconstructorBase_IsReconstructionStarted(void* self) {
    Params::MeshReconstructorBase_IsReconstructionStarted p{};
    if (!Runtime::Exec(self, "MeshReconstructorBase", "IsReconstructionStarted", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_MockDataMeshTrackerComponent_ConnectMRMesh(void* self, struct MRMeshComponent* InMRMeshPtr) {
    Params::MockDataMeshTrackerComponent_ConnectMRMesh p{};
    p.InMRMeshPtr = InMRMeshPtr;
    if (!Runtime::Exec(self, "MockDataMeshTrackerComponent", "ConnectMRMesh", &p, (unsigned)sizeof(p))) return;
}

void Call_MockDataMeshTrackerComponent_DisconnectMRMesh(void* self, struct MRMeshComponent* InMRMeshPtr) {
    Params::MockDataMeshTrackerComponent_DisconnectMRMesh p{};
    p.InMRMeshPtr = InMRMeshPtr;
    if (!Runtime::Exec(self, "MockDataMeshTrackerComponent", "DisconnectMRMesh", &p, (unsigned)sizeof(p))) return;
}

void Call_MockDataMeshTrackerComponent_OnMockDataMeshTrackerUpdated__DelegateSignature(void* self, int32 Index, TArray<FVector>& Vertices, TArray<int32>& Triangles, TArray<FVector>& Normals, TArray<float>& Confidence) {
    Params::MockDataMeshTrackerComponent_OnMockDataMeshTrackerUpdated__DelegateSignature p{};
    p.Index = Index;
    p.Vertices = Vertices;
    p.Triangles = Triangles;
    p.Normals = Normals;
    p.Confidence = Confidence;
    if (!Runtime::Exec(self, "MockDataMeshTrackerComponent", "OnMockDataMeshTrackerUpdated__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    Vertices = p.Vertices;
    Triangles = p.Triangles;
    Normals = p.Normals;
    Confidence = p.Confidence;
}

void Call_MRMeshComponent_Clear(void* self) {
    Runtime::Exec(self, "MRMeshComponent", "Clear", nullptr, 0);
}

void Call_MRMeshComponent_ForceNavMeshUpdate(void* self) {
    Runtime::Exec(self, "MRMeshComponent", "ForceNavMeshUpdate", nullptr, 0);
}

void Call_MeshReconstructorBase_PauseReconstruction(void* self) {
    Runtime::Exec(self, "MeshReconstructorBase", "PauseReconstruction", nullptr, 0);
}

void Call_MeshReconstructorBase_StartReconstruction(void* self) {
    Runtime::Exec(self, "MeshReconstructorBase", "StartReconstruction", nullptr, 0);
}

void Call_MeshReconstructorBase_StopReconstruction(void* self) {
    Runtime::Exec(self, "MeshReconstructorBase", "StopReconstruction", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
