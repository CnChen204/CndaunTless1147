// Dauntless 1.14.7 — package MeshDescription 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "MeshDescription_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_MeshDescriptionBase_ComputePolygonTriangulation(void* self, FPolygonID PolygonID) {
    Params::MeshDescriptionBase_ComputePolygonTriangulation p{};
    p.PolygonID = PolygonID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "ComputePolygonTriangulation", &p, (unsigned)sizeof(p))) return;
}

FEdgeID Call_MeshDescriptionBase_CreateEdge(void* self, FVertexID VertexID0, FVertexID VertexID1) {
    Params::MeshDescriptionBase_CreateEdge p{};
    p.VertexID0 = VertexID0;
    p.VertexID1 = VertexID1;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "CreateEdge", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_MeshDescriptionBase_CreateEdgeWithID(void* self, FEdgeID EdgeID, FVertexID VertexID0, FVertexID VertexID1) {
    Params::MeshDescriptionBase_CreateEdgeWithID p{};
    p.EdgeID = EdgeID;
    p.VertexID0 = VertexID0;
    p.VertexID1 = VertexID1;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "CreateEdgeWithID", &p, (unsigned)sizeof(p))) return;
}

FPolygonID Call_MeshDescriptionBase_CreatePolygon(void* self, FPolygonGroupID PolygonGroupID, TArray<FVertexInstanceID>& VertexInstanceIDs, TArray<FEdgeID>& NewEdgeIDs) {
    Params::MeshDescriptionBase_CreatePolygon p{};
    p.PolygonGroupID = PolygonGroupID;
    p.VertexInstanceIDs = VertexInstanceIDs;
    p.NewEdgeIDs = NewEdgeIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "CreatePolygon", &p, (unsigned)sizeof(p))) return {};
    VertexInstanceIDs = p.VertexInstanceIDs;
    NewEdgeIDs = p.NewEdgeIDs;
    return p.ReturnValue;
}

FPolygonGroupID Call_MeshDescriptionBase_CreatePolygonGroup(void* self) {
    Params::MeshDescriptionBase_CreatePolygonGroup p{};
    if (!Runtime::Exec(self, "MeshDescriptionBase", "CreatePolygonGroup", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_MeshDescriptionBase_CreatePolygonGroupWithID(void* self, FPolygonGroupID PolygonGroupID) {
    Params::MeshDescriptionBase_CreatePolygonGroupWithID p{};
    p.PolygonGroupID = PolygonGroupID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "CreatePolygonGroupWithID", &p, (unsigned)sizeof(p))) return;
}

void Call_MeshDescriptionBase_CreatePolygonWithID(void* self, FPolygonID PolygonID, FPolygonGroupID PolygonGroupID, TArray<FVertexInstanceID>& VertexInstanceIDs, TArray<FEdgeID>& NewEdgeIDs) {
    Params::MeshDescriptionBase_CreatePolygonWithID p{};
    p.PolygonID = PolygonID;
    p.PolygonGroupID = PolygonGroupID;
    p.VertexInstanceIDs = VertexInstanceIDs;
    p.NewEdgeIDs = NewEdgeIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "CreatePolygonWithID", &p, (unsigned)sizeof(p))) return;
    VertexInstanceIDs = p.VertexInstanceIDs;
    NewEdgeIDs = p.NewEdgeIDs;
}

FTriangleID Call_MeshDescriptionBase_CreateTriangle(void* self, FPolygonGroupID PolygonGroupID, TArray<FVertexInstanceID>& VertexInstanceIDs, TArray<FEdgeID>& NewEdgeIDs) {
    Params::MeshDescriptionBase_CreateTriangle p{};
    p.PolygonGroupID = PolygonGroupID;
    p.VertexInstanceIDs = VertexInstanceIDs;
    p.NewEdgeIDs = NewEdgeIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "CreateTriangle", &p, (unsigned)sizeof(p))) return {};
    VertexInstanceIDs = p.VertexInstanceIDs;
    NewEdgeIDs = p.NewEdgeIDs;
    return p.ReturnValue;
}

void Call_MeshDescriptionBase_CreateTriangleWithID(void* self, FTriangleID TriangleID, FPolygonGroupID PolygonGroupID, TArray<FVertexInstanceID>& VertexInstanceIDs, TArray<FEdgeID>& NewEdgeIDs) {
    Params::MeshDescriptionBase_CreateTriangleWithID p{};
    p.TriangleID = TriangleID;
    p.PolygonGroupID = PolygonGroupID;
    p.VertexInstanceIDs = VertexInstanceIDs;
    p.NewEdgeIDs = NewEdgeIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "CreateTriangleWithID", &p, (unsigned)sizeof(p))) return;
    VertexInstanceIDs = p.VertexInstanceIDs;
    NewEdgeIDs = p.NewEdgeIDs;
}

FVertexID Call_MeshDescriptionBase_CreateVertex(void* self) {
    Params::MeshDescriptionBase_CreateVertex p{};
    if (!Runtime::Exec(self, "MeshDescriptionBase", "CreateVertex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVertexInstanceID Call_MeshDescriptionBase_CreateVertexInstance(void* self, FVertexID VertexID) {
    Params::MeshDescriptionBase_CreateVertexInstance p{};
    p.VertexID = VertexID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "CreateVertexInstance", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_MeshDescriptionBase_CreateVertexInstanceWithID(void* self, FVertexInstanceID VertexInstanceID, FVertexID VertexID) {
    Params::MeshDescriptionBase_CreateVertexInstanceWithID p{};
    p.VertexInstanceID = VertexInstanceID;
    p.VertexID = VertexID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "CreateVertexInstanceWithID", &p, (unsigned)sizeof(p))) return;
}

void Call_MeshDescriptionBase_CreateVertexWithID(void* self, FVertexID VertexID) {
    Params::MeshDescriptionBase_CreateVertexWithID p{};
    p.VertexID = VertexID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "CreateVertexWithID", &p, (unsigned)sizeof(p))) return;
}

void Call_MeshDescriptionBase_DeleteEdge(void* self, FEdgeID EdgeID, TArray<FVertexID>& OrphanedVertices) {
    Params::MeshDescriptionBase_DeleteEdge p{};
    p.EdgeID = EdgeID;
    p.OrphanedVertices = OrphanedVertices;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "DeleteEdge", &p, (unsigned)sizeof(p))) return;
    OrphanedVertices = p.OrphanedVertices;
}

void Call_MeshDescriptionBase_DeletePolygon(void* self, FPolygonID PolygonID, TArray<FEdgeID>& OrphanedEdges, TArray<FVertexInstanceID>& OrphanedVertexInstances, TArray<FPolygonGroupID>& OrphanedPolygonGroups) {
    Params::MeshDescriptionBase_DeletePolygon p{};
    p.PolygonID = PolygonID;
    p.OrphanedEdges = OrphanedEdges;
    p.OrphanedVertexInstances = OrphanedVertexInstances;
    p.OrphanedPolygonGroups = OrphanedPolygonGroups;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "DeletePolygon", &p, (unsigned)sizeof(p))) return;
    OrphanedEdges = p.OrphanedEdges;
    OrphanedVertexInstances = p.OrphanedVertexInstances;
    OrphanedPolygonGroups = p.OrphanedPolygonGroups;
}

void Call_MeshDescriptionBase_DeletePolygonGroup(void* self, FPolygonGroupID PolygonGroupID) {
    Params::MeshDescriptionBase_DeletePolygonGroup p{};
    p.PolygonGroupID = PolygonGroupID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "DeletePolygonGroup", &p, (unsigned)sizeof(p))) return;
}

void Call_MeshDescriptionBase_DeleteTriangle(void* self, FTriangleID TriangleID, TArray<FEdgeID>& OrphanedEdges, TArray<FVertexInstanceID>& OrphanedVertexInstances, TArray<FPolygonGroupID>& OrphanedPolygonGroupsPtr) {
    Params::MeshDescriptionBase_DeleteTriangle p{};
    p.TriangleID = TriangleID;
    p.OrphanedEdges = OrphanedEdges;
    p.OrphanedVertexInstances = OrphanedVertexInstances;
    p.OrphanedPolygonGroupsPtr = OrphanedPolygonGroupsPtr;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "DeleteTriangle", &p, (unsigned)sizeof(p))) return;
    OrphanedEdges = p.OrphanedEdges;
    OrphanedVertexInstances = p.OrphanedVertexInstances;
    OrphanedPolygonGroupsPtr = p.OrphanedPolygonGroupsPtr;
}

void Call_MeshDescriptionBase_DeleteVertex(void* self, FVertexID VertexID) {
    Params::MeshDescriptionBase_DeleteVertex p{};
    p.VertexID = VertexID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "DeleteVertex", &p, (unsigned)sizeof(p))) return;
}

void Call_MeshDescriptionBase_DeleteVertexInstance(void* self, FVertexInstanceID VertexInstanceID, TArray<FVertexID>& OrphanedVertices) {
    Params::MeshDescriptionBase_DeleteVertexInstance p{};
    p.VertexInstanceID = VertexInstanceID;
    p.OrphanedVertices = OrphanedVertices;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "DeleteVertexInstance", &p, (unsigned)sizeof(p))) return;
    OrphanedVertices = p.OrphanedVertices;
}

void Call_MeshDescriptionBase_GetEdgeConnectedPolygons(void* self, FEdgeID EdgeID, TArray<FPolygonID>& OutConnectedPolygonIDs) {
    Params::MeshDescriptionBase_GetEdgeConnectedPolygons p{};
    p.EdgeID = EdgeID;
    p.OutConnectedPolygonIDs = OutConnectedPolygonIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetEdgeConnectedPolygons", &p, (unsigned)sizeof(p))) return;
    OutConnectedPolygonIDs = p.OutConnectedPolygonIDs;
}

void Call_MeshDescriptionBase_GetEdgeConnectedTriangles(void* self, FEdgeID EdgeID, TArray<FTriangleID>& OutConnectedTriangleIDs) {
    Params::MeshDescriptionBase_GetEdgeConnectedTriangles p{};
    p.EdgeID = EdgeID;
    p.OutConnectedTriangleIDs = OutConnectedTriangleIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetEdgeConnectedTriangles", &p, (unsigned)sizeof(p))) return;
    OutConnectedTriangleIDs = p.OutConnectedTriangleIDs;
}

FVertexID Call_MeshDescriptionBase_GetEdgeVertex(void* self, FEdgeID EdgeID, int32 VertexNumber) {
    Params::MeshDescriptionBase_GetEdgeVertex p{};
    p.EdgeID = EdgeID;
    p.VertexNumber = VertexNumber;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetEdgeVertex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_MeshDescriptionBase_GetEdgeVertices(void* self, FEdgeID EdgeID, TArray<FVertexID>& OutVertexIDs) {
    Params::MeshDescriptionBase_GetEdgeVertices p{};
    p.EdgeID = EdgeID;
    p.OutVertexIDs = OutVertexIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetEdgeVertices", &p, (unsigned)sizeof(p))) return;
    OutVertexIDs = p.OutVertexIDs;
}

int32 Call_MeshDescriptionBase_GetNumEdgeConnectedPolygons(void* self, FEdgeID EdgeID) {
    Params::MeshDescriptionBase_GetNumEdgeConnectedPolygons p{};
    p.EdgeID = EdgeID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetNumEdgeConnectedPolygons", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MeshDescriptionBase_GetNumEdgeConnectedTriangles(void* self, FEdgeID EdgeID) {
    Params::MeshDescriptionBase_GetNumEdgeConnectedTriangles p{};
    p.EdgeID = EdgeID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetNumEdgeConnectedTriangles", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MeshDescriptionBase_GetNumPolygonGroupPolygons(void* self, FPolygonGroupID PolygonGroupID) {
    Params::MeshDescriptionBase_GetNumPolygonGroupPolygons p{};
    p.PolygonGroupID = PolygonGroupID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetNumPolygonGroupPolygons", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MeshDescriptionBase_GetNumPolygonInternalEdges(void* self, FPolygonID PolygonID) {
    Params::MeshDescriptionBase_GetNumPolygonInternalEdges p{};
    p.PolygonID = PolygonID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetNumPolygonInternalEdges", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MeshDescriptionBase_GetNumPolygonTriangles(void* self, FPolygonID PolygonID) {
    Params::MeshDescriptionBase_GetNumPolygonTriangles p{};
    p.PolygonID = PolygonID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetNumPolygonTriangles", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MeshDescriptionBase_GetNumPolygonVertices(void* self, FPolygonID PolygonID) {
    Params::MeshDescriptionBase_GetNumPolygonVertices p{};
    p.PolygonID = PolygonID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetNumPolygonVertices", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MeshDescriptionBase_GetNumVertexConnectedEdges(void* self, FVertexID VertexID) {
    Params::MeshDescriptionBase_GetNumVertexConnectedEdges p{};
    p.VertexID = VertexID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetNumVertexConnectedEdges", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MeshDescriptionBase_GetNumVertexConnectedPolygons(void* self, FVertexID VertexID) {
    Params::MeshDescriptionBase_GetNumVertexConnectedPolygons p{};
    p.VertexID = VertexID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetNumVertexConnectedPolygons", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MeshDescriptionBase_GetNumVertexConnectedTriangles(void* self, FVertexID VertexID) {
    Params::MeshDescriptionBase_GetNumVertexConnectedTriangles p{};
    p.VertexID = VertexID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetNumVertexConnectedTriangles", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MeshDescriptionBase_GetNumVertexInstanceConnectedPolygons(void* self, FVertexInstanceID VertexInstanceID) {
    Params::MeshDescriptionBase_GetNumVertexInstanceConnectedPolygons p{};
    p.VertexInstanceID = VertexInstanceID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetNumVertexInstanceConnectedPolygons", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MeshDescriptionBase_GetNumVertexInstanceConnectedTriangles(void* self, FVertexInstanceID VertexInstanceID) {
    Params::MeshDescriptionBase_GetNumVertexInstanceConnectedTriangles p{};
    p.VertexInstanceID = VertexInstanceID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetNumVertexInstanceConnectedTriangles", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MeshDescriptionBase_GetNumVertexVertexInstances(void* self, FVertexID VertexID) {
    Params::MeshDescriptionBase_GetNumVertexVertexInstances p{};
    p.VertexID = VertexID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetNumVertexVertexInstances", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_MeshDescriptionBase_GetPolygonAdjacentPolygons(void* self, FPolygonID PolygonID, TArray<FPolygonID>& OutPolygonIDs) {
    Params::MeshDescriptionBase_GetPolygonAdjacentPolygons p{};
    p.PolygonID = PolygonID;
    p.OutPolygonIDs = OutPolygonIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetPolygonAdjacentPolygons", &p, (unsigned)sizeof(p))) return;
    OutPolygonIDs = p.OutPolygonIDs;
}

void Call_MeshDescriptionBase_GetPolygonGroupPolygons(void* self, FPolygonGroupID PolygonGroupID, TArray<FPolygonID>& OutPolygonIDs) {
    Params::MeshDescriptionBase_GetPolygonGroupPolygons p{};
    p.PolygonGroupID = PolygonGroupID;
    p.OutPolygonIDs = OutPolygonIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetPolygonGroupPolygons", &p, (unsigned)sizeof(p))) return;
    OutPolygonIDs = p.OutPolygonIDs;
}

void Call_MeshDescriptionBase_GetPolygonInternalEdges(void* self, FPolygonID PolygonID, TArray<FEdgeID>& OutEdgeIDs) {
    Params::MeshDescriptionBase_GetPolygonInternalEdges p{};
    p.PolygonID = PolygonID;
    p.OutEdgeIDs = OutEdgeIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetPolygonInternalEdges", &p, (unsigned)sizeof(p))) return;
    OutEdgeIDs = p.OutEdgeIDs;
}

void Call_MeshDescriptionBase_GetPolygonPerimeterEdges(void* self, FPolygonID PolygonID, TArray<FEdgeID>& OutEdgeIDs) {
    Params::MeshDescriptionBase_GetPolygonPerimeterEdges p{};
    p.PolygonID = PolygonID;
    p.OutEdgeIDs = OutEdgeIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetPolygonPerimeterEdges", &p, (unsigned)sizeof(p))) return;
    OutEdgeIDs = p.OutEdgeIDs;
}

FPolygonGroupID Call_MeshDescriptionBase_GetPolygonPolygonGroup(void* self, FPolygonID PolygonID) {
    Params::MeshDescriptionBase_GetPolygonPolygonGroup p{};
    p.PolygonID = PolygonID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetPolygonPolygonGroup", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_MeshDescriptionBase_GetPolygonTriangles(void* self, FPolygonID PolygonID, TArray<FTriangleID>& OutTriangleIDs) {
    Params::MeshDescriptionBase_GetPolygonTriangles p{};
    p.PolygonID = PolygonID;
    p.OutTriangleIDs = OutTriangleIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetPolygonTriangles", &p, (unsigned)sizeof(p))) return;
    OutTriangleIDs = p.OutTriangleIDs;
}

void Call_MeshDescriptionBase_GetPolygonVertexInstances(void* self, FPolygonID PolygonID, TArray<FVertexInstanceID>& OutVertexInstanceIDs) {
    Params::MeshDescriptionBase_GetPolygonVertexInstances p{};
    p.PolygonID = PolygonID;
    p.OutVertexInstanceIDs = OutVertexInstanceIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetPolygonVertexInstances", &p, (unsigned)sizeof(p))) return;
    OutVertexInstanceIDs = p.OutVertexInstanceIDs;
}

void Call_MeshDescriptionBase_GetPolygonVertices(void* self, FPolygonID PolygonID, TArray<FVertexID>& OutVertexIDs) {
    Params::MeshDescriptionBase_GetPolygonVertices p{};
    p.PolygonID = PolygonID;
    p.OutVertexIDs = OutVertexIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetPolygonVertices", &p, (unsigned)sizeof(p))) return;
    OutVertexIDs = p.OutVertexIDs;
}

void Call_MeshDescriptionBase_GetTriangleAdjacentTriangles(void* self, FTriangleID TriangleID, TArray<FTriangleID>& OutTriangleIDs) {
    Params::MeshDescriptionBase_GetTriangleAdjacentTriangles p{};
    p.TriangleID = TriangleID;
    p.OutTriangleIDs = OutTriangleIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetTriangleAdjacentTriangles", &p, (unsigned)sizeof(p))) return;
    OutTriangleIDs = p.OutTriangleIDs;
}

void Call_MeshDescriptionBase_GetTriangleEdges(void* self, FTriangleID TriangleID, TArray<FEdgeID>& OutEdgeIDs) {
    Params::MeshDescriptionBase_GetTriangleEdges p{};
    p.TriangleID = TriangleID;
    p.OutEdgeIDs = OutEdgeIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetTriangleEdges", &p, (unsigned)sizeof(p))) return;
    OutEdgeIDs = p.OutEdgeIDs;
}

FPolygonID Call_MeshDescriptionBase_GetTrianglePolygon(void* self, FTriangleID TriangleID) {
    Params::MeshDescriptionBase_GetTrianglePolygon p{};
    p.TriangleID = TriangleID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetTrianglePolygon", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FPolygonGroupID Call_MeshDescriptionBase_GetTrianglePolygonGroup(void* self, FTriangleID TriangleID) {
    Params::MeshDescriptionBase_GetTrianglePolygonGroup p{};
    p.TriangleID = TriangleID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetTrianglePolygonGroup", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVertexInstanceID Call_MeshDescriptionBase_GetTriangleVertexInstance(void* self, FTriangleID TriangleID, int32 Index) {
    Params::MeshDescriptionBase_GetTriangleVertexInstance p{};
    p.TriangleID = TriangleID;
    p.Index = Index;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetTriangleVertexInstance", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_MeshDescriptionBase_GetTriangleVertexInstances(void* self, FTriangleID TriangleID, TArray<FVertexInstanceID>& OutVertexInstanceIDs) {
    Params::MeshDescriptionBase_GetTriangleVertexInstances p{};
    p.TriangleID = TriangleID;
    p.OutVertexInstanceIDs = OutVertexInstanceIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetTriangleVertexInstances", &p, (unsigned)sizeof(p))) return;
    OutVertexInstanceIDs = p.OutVertexInstanceIDs;
}

void Call_MeshDescriptionBase_GetTriangleVertices(void* self, FTriangleID TriangleID, TArray<FVertexID>& OutVertexIDs) {
    Params::MeshDescriptionBase_GetTriangleVertices p{};
    p.TriangleID = TriangleID;
    p.OutVertexIDs = OutVertexIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetTriangleVertices", &p, (unsigned)sizeof(p))) return;
    OutVertexIDs = p.OutVertexIDs;
}

void Call_MeshDescriptionBase_GetVertexAdjacentVertices(void* self, FVertexID VertexID, TArray<FVertexID>& OutAdjacentVertexIDs) {
    Params::MeshDescriptionBase_GetVertexAdjacentVertices p{};
    p.VertexID = VertexID;
    p.OutAdjacentVertexIDs = OutAdjacentVertexIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetVertexAdjacentVertices", &p, (unsigned)sizeof(p))) return;
    OutAdjacentVertexIDs = p.OutAdjacentVertexIDs;
}

void Call_MeshDescriptionBase_GetVertexConnectedEdges(void* self, FVertexID VertexID, TArray<FEdgeID>& OutEdgeIDs) {
    Params::MeshDescriptionBase_GetVertexConnectedEdges p{};
    p.VertexID = VertexID;
    p.OutEdgeIDs = OutEdgeIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetVertexConnectedEdges", &p, (unsigned)sizeof(p))) return;
    OutEdgeIDs = p.OutEdgeIDs;
}

void Call_MeshDescriptionBase_GetVertexConnectedPolygons(void* self, FVertexID VertexID, TArray<FPolygonID>& OutConnectedPolygonIDs) {
    Params::MeshDescriptionBase_GetVertexConnectedPolygons p{};
    p.VertexID = VertexID;
    p.OutConnectedPolygonIDs = OutConnectedPolygonIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetVertexConnectedPolygons", &p, (unsigned)sizeof(p))) return;
    OutConnectedPolygonIDs = p.OutConnectedPolygonIDs;
}

void Call_MeshDescriptionBase_GetVertexConnectedTriangles(void* self, FVertexID VertexID, TArray<FTriangleID>& OutConnectedTriangleIDs) {
    Params::MeshDescriptionBase_GetVertexConnectedTriangles p{};
    p.VertexID = VertexID;
    p.OutConnectedTriangleIDs = OutConnectedTriangleIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetVertexConnectedTriangles", &p, (unsigned)sizeof(p))) return;
    OutConnectedTriangleIDs = p.OutConnectedTriangleIDs;
}

void Call_MeshDescriptionBase_GetVertexInstanceConnectedPolygons(void* self, FVertexInstanceID VertexInstanceID, TArray<FPolygonID>& OutConnectedPolygonIDs) {
    Params::MeshDescriptionBase_GetVertexInstanceConnectedPolygons p{};
    p.VertexInstanceID = VertexInstanceID;
    p.OutConnectedPolygonIDs = OutConnectedPolygonIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetVertexInstanceConnectedPolygons", &p, (unsigned)sizeof(p))) return;
    OutConnectedPolygonIDs = p.OutConnectedPolygonIDs;
}

void Call_MeshDescriptionBase_GetVertexInstanceConnectedTriangles(void* self, FVertexInstanceID VertexInstanceID, TArray<FTriangleID>& OutConnectedTriangleIDs) {
    Params::MeshDescriptionBase_GetVertexInstanceConnectedTriangles p{};
    p.VertexInstanceID = VertexInstanceID;
    p.OutConnectedTriangleIDs = OutConnectedTriangleIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetVertexInstanceConnectedTriangles", &p, (unsigned)sizeof(p))) return;
    OutConnectedTriangleIDs = p.OutConnectedTriangleIDs;
}

FVertexInstanceID Call_MeshDescriptionBase_GetVertexInstanceForPolygonVertex(void* self, FPolygonID PolygonID, FVertexID VertexID) {
    Params::MeshDescriptionBase_GetVertexInstanceForPolygonVertex p{};
    p.PolygonID = PolygonID;
    p.VertexID = VertexID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetVertexInstanceForPolygonVertex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVertexInstanceID Call_MeshDescriptionBase_GetVertexInstanceForTriangleVertex(void* self, FTriangleID TriangleID, FVertexID VertexID) {
    Params::MeshDescriptionBase_GetVertexInstanceForTriangleVertex p{};
    p.TriangleID = TriangleID;
    p.VertexID = VertexID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetVertexInstanceForTriangleVertex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEdgeID Call_MeshDescriptionBase_GetVertexInstancePairEdge(void* self, FVertexInstanceID VertexInstanceID0, FVertexInstanceID VertexInstanceID1) {
    Params::MeshDescriptionBase_GetVertexInstancePairEdge p{};
    p.VertexInstanceID0 = VertexInstanceID0;
    p.VertexInstanceID1 = VertexInstanceID1;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetVertexInstancePairEdge", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVertexID Call_MeshDescriptionBase_GetVertexInstanceVertex(void* self, FVertexInstanceID VertexInstanceID) {
    Params::MeshDescriptionBase_GetVertexInstanceVertex p{};
    p.VertexInstanceID = VertexInstanceID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetVertexInstanceVertex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEdgeID Call_MeshDescriptionBase_GetVertexPairEdge(void* self, FVertexID VertexID0, FVertexID VertexID1) {
    Params::MeshDescriptionBase_GetVertexPairEdge p{};
    p.VertexID0 = VertexID0;
    p.VertexID1 = VertexID1;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetVertexPairEdge", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector Call_MeshDescriptionBase_GetVertexPosition(void* self, FVertexID VertexID) {
    Params::MeshDescriptionBase_GetVertexPosition p{};
    p.VertexID = VertexID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetVertexPosition", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_MeshDescriptionBase_GetVertexVertexInstances(void* self, FVertexID VertexID, TArray<FVertexInstanceID>& OutVertexInstanceIDs) {
    Params::MeshDescriptionBase_GetVertexVertexInstances p{};
    p.VertexID = VertexID;
    p.OutVertexInstanceIDs = OutVertexInstanceIDs;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "GetVertexVertexInstances", &p, (unsigned)sizeof(p))) return;
    OutVertexInstanceIDs = p.OutVertexInstanceIDs;
}

bool Call_MeshDescriptionBase_IsEdgeInternal(void* self, FEdgeID EdgeID) {
    Params::MeshDescriptionBase_IsEdgeInternal p{};
    p.EdgeID = EdgeID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "IsEdgeInternal", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MeshDescriptionBase_IsEdgeInternalToPolygon(void* self, FEdgeID EdgeID, FPolygonID PolygonID) {
    Params::MeshDescriptionBase_IsEdgeInternalToPolygon p{};
    p.EdgeID = EdgeID;
    p.PolygonID = PolygonID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "IsEdgeInternalToPolygon", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MeshDescriptionBase_IsEdgeValid(void* self, FEdgeID EdgeID) {
    Params::MeshDescriptionBase_IsEdgeValid p{};
    p.EdgeID = EdgeID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "IsEdgeValid", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MeshDescriptionBase_IsEmpty(void* self) {
    Params::MeshDescriptionBase_IsEmpty p{};
    if (!Runtime::Exec(self, "MeshDescriptionBase", "IsEmpty", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MeshDescriptionBase_IsPolygonGroupValid(void* self, FPolygonGroupID PolygonGroupID) {
    Params::MeshDescriptionBase_IsPolygonGroupValid p{};
    p.PolygonGroupID = PolygonGroupID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "IsPolygonGroupValid", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MeshDescriptionBase_IsPolygonValid(void* self, FPolygonID PolygonID) {
    Params::MeshDescriptionBase_IsPolygonValid p{};
    p.PolygonID = PolygonID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "IsPolygonValid", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MeshDescriptionBase_IsTrianglePartOfNgon(void* self, FTriangleID TriangleID) {
    Params::MeshDescriptionBase_IsTrianglePartOfNgon p{};
    p.TriangleID = TriangleID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "IsTrianglePartOfNgon", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MeshDescriptionBase_IsTriangleValid(void* self, FTriangleID TriangleID) {
    Params::MeshDescriptionBase_IsTriangleValid p{};
    p.TriangleID = TriangleID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "IsTriangleValid", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MeshDescriptionBase_IsVertexInstanceValid(void* self, FVertexInstanceID VertexInstanceID) {
    Params::MeshDescriptionBase_IsVertexInstanceValid p{};
    p.VertexInstanceID = VertexInstanceID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "IsVertexInstanceValid", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MeshDescriptionBase_IsVertexOrphaned(void* self, FVertexID VertexID) {
    Params::MeshDescriptionBase_IsVertexOrphaned p{};
    p.VertexID = VertexID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "IsVertexOrphaned", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MeshDescriptionBase_IsVertexValid(void* self, FVertexID VertexID) {
    Params::MeshDescriptionBase_IsVertexValid p{};
    p.VertexID = VertexID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "IsVertexValid", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_MeshDescriptionBase_ReserveNewEdges(void* self, int32 NumberOfNewEdges) {
    Params::MeshDescriptionBase_ReserveNewEdges p{};
    p.NumberOfNewEdges = NumberOfNewEdges;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "ReserveNewEdges", &p, (unsigned)sizeof(p))) return;
}

void Call_MeshDescriptionBase_ReserveNewPolygonGroups(void* self, int32 NumberOfNewPolygonGroups) {
    Params::MeshDescriptionBase_ReserveNewPolygonGroups p{};
    p.NumberOfNewPolygonGroups = NumberOfNewPolygonGroups;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "ReserveNewPolygonGroups", &p, (unsigned)sizeof(p))) return;
}

void Call_MeshDescriptionBase_ReserveNewPolygons(void* self, int32 NumberOfNewPolygons) {
    Params::MeshDescriptionBase_ReserveNewPolygons p{};
    p.NumberOfNewPolygons = NumberOfNewPolygons;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "ReserveNewPolygons", &p, (unsigned)sizeof(p))) return;
}

void Call_MeshDescriptionBase_ReserveNewTriangles(void* self, int32 NumberOfNewTriangles) {
    Params::MeshDescriptionBase_ReserveNewTriangles p{};
    p.NumberOfNewTriangles = NumberOfNewTriangles;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "ReserveNewTriangles", &p, (unsigned)sizeof(p))) return;
}

void Call_MeshDescriptionBase_ReserveNewVertexInstances(void* self, int32 NumberOfNewVertexInstances) {
    Params::MeshDescriptionBase_ReserveNewVertexInstances p{};
    p.NumberOfNewVertexInstances = NumberOfNewVertexInstances;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "ReserveNewVertexInstances", &p, (unsigned)sizeof(p))) return;
}

void Call_MeshDescriptionBase_ReserveNewVertices(void* self, int32 NumberOfNewVertices) {
    Params::MeshDescriptionBase_ReserveNewVertices p{};
    p.NumberOfNewVertices = NumberOfNewVertices;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "ReserveNewVertices", &p, (unsigned)sizeof(p))) return;
}

void Call_MeshDescriptionBase_ReversePolygonFacing(void* self, FPolygonID PolygonID) {
    Params::MeshDescriptionBase_ReversePolygonFacing p{};
    p.PolygonID = PolygonID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "ReversePolygonFacing", &p, (unsigned)sizeof(p))) return;
}

void Call_MeshDescriptionBase_SetPolygonPolygonGroup(void* self, FPolygonID PolygonID, FPolygonGroupID PolygonGroupID) {
    Params::MeshDescriptionBase_SetPolygonPolygonGroup p{};
    p.PolygonID = PolygonID;
    p.PolygonGroupID = PolygonGroupID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "SetPolygonPolygonGroup", &p, (unsigned)sizeof(p))) return;
}

void Call_MeshDescriptionBase_SetPolygonVertexInstance(void* self, FPolygonID PolygonID, int32 PerimeterIndex, FVertexInstanceID VertexInstanceID) {
    Params::MeshDescriptionBase_SetPolygonVertexInstance p{};
    p.PolygonID = PolygonID;
    p.PerimeterIndex = PerimeterIndex;
    p.VertexInstanceID = VertexInstanceID;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "SetPolygonVertexInstance", &p, (unsigned)sizeof(p))) return;
}

void Call_MeshDescriptionBase_SetVertexPosition(void* self, FVertexID VertexID, FVector& Position) {
    Params::MeshDescriptionBase_SetVertexPosition p{};
    p.VertexID = VertexID;
    p.Position = Position;
    if (!Runtime::Exec(self, "MeshDescriptionBase", "SetVertexPosition", &p, (unsigned)sizeof(p))) return;
    Position = p.Position;
}

void Call_MeshDescriptionBase_Empty(void* self) {
    Runtime::Exec(self, "MeshDescriptionBase", "Empty", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
