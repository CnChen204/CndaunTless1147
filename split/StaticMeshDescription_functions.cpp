// Dauntless 1.14.7 — package StaticMeshDescription 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "StaticMeshDescription_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_StaticMeshDescription_CreateCube(void* self, FVector Center, FVector HalfExtents, FPolygonGroupID PolygonGroup, FPolygonID& PolygonID_PlusX, FPolygonID& PolygonID_MinusX, FPolygonID& PolygonID_PlusY, FPolygonID& PolygonID_MinusY, FPolygonID& PolygonID_PlusZ, FPolygonID& PolygonID_MinusZ) {
    Params::StaticMeshDescription_CreateCube p{};
    p.Center = Center;
    p.HalfExtents = HalfExtents;
    p.PolygonGroup = PolygonGroup;
    p.PolygonID_PlusX = PolygonID_PlusX;
    p.PolygonID_MinusX = PolygonID_MinusX;
    p.PolygonID_PlusY = PolygonID_PlusY;
    p.PolygonID_MinusY = PolygonID_MinusY;
    p.PolygonID_PlusZ = PolygonID_PlusZ;
    p.PolygonID_MinusZ = PolygonID_MinusZ;
    if (!Runtime::Exec(self, "StaticMeshDescription", "CreateCube", &p, (unsigned)sizeof(p))) return;
    PolygonID_PlusX = p.PolygonID_PlusX;
    PolygonID_MinusX = p.PolygonID_MinusX;
    PolygonID_PlusY = p.PolygonID_PlusY;
    PolygonID_MinusY = p.PolygonID_MinusY;
    PolygonID_PlusZ = p.PolygonID_PlusZ;
    PolygonID_MinusZ = p.PolygonID_MinusZ;
}

FVector2D Call_StaticMeshDescription_GetVertexInstanceUV(void* self, FVertexInstanceID VertexInstanceID, int32 UVIndex) {
    Params::StaticMeshDescription_GetVertexInstanceUV p{};
    p.VertexInstanceID = VertexInstanceID;
    p.UVIndex = UVIndex;
    if (!Runtime::Exec(self, "StaticMeshDescription", "GetVertexInstanceUV", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_StaticMeshDescription_SetPolygonGroupMaterialSlotName(void* self, FPolygonGroupID PolygonGroupID, FName& SlotName) {
    Params::StaticMeshDescription_SetPolygonGroupMaterialSlotName p{};
    p.PolygonGroupID = PolygonGroupID;
    p.SlotName = SlotName;
    if (!Runtime::Exec(self, "StaticMeshDescription", "SetPolygonGroupMaterialSlotName", &p, (unsigned)sizeof(p))) return;
    SlotName = p.SlotName;
}

void Call_StaticMeshDescription_SetVertexInstanceUV(void* self, FVertexInstanceID VertexInstanceID, FVector2D UV, int32 UVIndex) {
    Params::StaticMeshDescription_SetVertexInstanceUV p{};
    p.VertexInstanceID = VertexInstanceID;
    p.UV = UV;
    p.UVIndex = UVIndex;
    if (!Runtime::Exec(self, "StaticMeshDescription", "SetVertexInstanceUV", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
