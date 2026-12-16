// Dauntless 1.14.7 — package EditableMesh 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "EditableMesh_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_EditableMesh_AnyChangesToUndo(void* self) {
    Params::EditableMesh_AnyChangesToUndo p{};
    if (!Runtime::Exec(self, "EditableMesh", "AnyChangesToUndo", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_EditableMesh_AssignPolygonsToPolygonGroups(void* self, TArray<FPolygonGroupForPolygon>& PolygonGroupForPolygons, bool bDeleteOrphanedPolygonGroups) {
    Params::EditableMesh_AssignPolygonsToPolygonGroups p{};
    p.PolygonGroupForPolygons = PolygonGroupForPolygons;
    p.bDeleteOrphanedPolygonGroups = bDeleteOrphanedPolygonGroups;
    if (!Runtime::Exec(self, "EditableMesh", "AssignPolygonsToPolygonGroups", &p, (unsigned)sizeof(p))) return;
    PolygonGroupForPolygons = p.PolygonGroupForPolygons;
}

void Call_EditableMesh_BevelPolygons(void* self, TArray<FPolygonID>& PolygonIDs, float BevelFixedDistance, float BevelProgressTowardCenter, TArray<FPolygonID>& OutNewCenterPolygonIDs, TArray<FPolygonID>& OutNewSidePolygonIDs) {
    Params::EditableMesh_BevelPolygons p{};
    p.PolygonIDs = PolygonIDs;
    p.BevelFixedDistance = BevelFixedDistance;
    p.BevelProgressTowardCenter = BevelProgressTowardCenter;
    p.OutNewCenterPolygonIDs = OutNewCenterPolygonIDs;
    p.OutNewSidePolygonIDs = OutNewSidePolygonIDs;
    if (!Runtime::Exec(self, "EditableMesh", "BevelPolygons", &p, (unsigned)sizeof(p))) return;
    PolygonIDs = p.PolygonIDs;
    OutNewCenterPolygonIDs = p.OutNewCenterPolygonIDs;
    OutNewSidePolygonIDs = p.OutNewSidePolygonIDs;
}

void Call_EditableMesh_ChangePolygonsVertexInstances(void* self, TArray<FChangeVertexInstancesForPolygon>& VertexInstancesForPolygons) {
    Params::EditableMesh_ChangePolygonsVertexInstances p{};
    p.VertexInstancesForPolygons = VertexInstancesForPolygons;
    if (!Runtime::Exec(self, "EditableMesh", "ChangePolygonsVertexInstances", &p, (unsigned)sizeof(p))) return;
    VertexInstancesForPolygons = p.VertexInstancesForPolygons;
}

struct EditableMesh* Call_EditableMesh_CommitInstance(void* self, struct PrimitiveComponent* ComponentToInstanceTo) {
    Params::EditableMesh_CommitInstance p{};
    p.ComponentToInstanceTo = ComponentToInstanceTo;
    if (!Runtime::Exec(self, "EditableMesh", "CommitInstance", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FBox Call_EditableMesh_ComputeBoundingBox(void* self) {
    Params::EditableMesh_ComputeBoundingBox p{};
    if (!Runtime::Exec(self, "EditableMesh", "ComputeBoundingBox", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FBoxSphereBounds Call_EditableMesh_ComputeBoundingBoxAndSphere(void* self) {
    Params::EditableMesh_ComputeBoundingBoxAndSphere p{};
    if (!Runtime::Exec(self, "EditableMesh", "ComputeBoundingBoxAndSphere", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector Call_EditableMesh_ComputePolygonCenter(void* self, FPolygonID PolygonID) {
    Params::EditableMesh_ComputePolygonCenter p{};
    p.PolygonID = PolygonID;
    if (!Runtime::Exec(self, "EditableMesh", "ComputePolygonCenter", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector Call_EditableMesh_ComputePolygonNormal(void* self, FPolygonID PolygonID) {
    Params::EditableMesh_ComputePolygonNormal p{};
    p.PolygonID = PolygonID;
    if (!Runtime::Exec(self, "EditableMesh", "ComputePolygonNormal", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FPlane Call_EditableMesh_ComputePolygonPlane(void* self, FPolygonID PolygonID) {
    Params::EditableMesh_ComputePolygonPlane p{};
    p.PolygonID = PolygonID;
    if (!Runtime::Exec(self, "EditableMesh", "ComputePolygonPlane", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_EditableMesh_ComputePolygonsSharedEdges(void* self, TArray<FPolygonID>& PolygonIDs, TArray<FEdgeID>& OutSharedEdgeIDs) {
    Params::EditableMesh_ComputePolygonsSharedEdges p{};
    p.PolygonIDs = PolygonIDs;
    p.OutSharedEdgeIDs = OutSharedEdgeIDs;
    if (!Runtime::Exec(self, "EditableMesh", "ComputePolygonsSharedEdges", &p, (unsigned)sizeof(p))) return;
    PolygonIDs = p.PolygonIDs;
    OutSharedEdgeIDs = p.OutSharedEdgeIDs;
}

void Call_EditableMesh_CreateEdges(void* self, TArray<FEdgeToCreate>& EdgesToCreate, TArray<FEdgeID>& OutNewEdgeIDs) {
    Params::EditableMesh_CreateEdges p{};
    p.EdgesToCreate = EdgesToCreate;
    p.OutNewEdgeIDs = OutNewEdgeIDs;
    if (!Runtime::Exec(self, "EditableMesh", "CreateEdges", &p, (unsigned)sizeof(p))) return;
    EdgesToCreate = p.EdgesToCreate;
    OutNewEdgeIDs = p.OutNewEdgeIDs;
}

void Call_EditableMesh_CreateEmptyVertexRange(void* self, int32 NumVerticesToCreate, TArray<FVertexID>& OutNewVertexIDs) {
    Params::EditableMesh_CreateEmptyVertexRange p{};
    p.NumVerticesToCreate = NumVerticesToCreate;
    p.OutNewVertexIDs = OutNewVertexIDs;
    if (!Runtime::Exec(self, "EditableMesh", "CreateEmptyVertexRange", &p, (unsigned)sizeof(p))) return;
    OutNewVertexIDs = p.OutNewVertexIDs;
}

void Call_EditableMesh_CreateMissingPolygonPerimeterEdges(void* self, FPolygonID PolygonID, TArray<FEdgeID>& OutNewEdgeIDs) {
    Params::EditableMesh_CreateMissingPolygonPerimeterEdges p{};
    p.PolygonID = PolygonID;
    p.OutNewEdgeIDs = OutNewEdgeIDs;
    if (!Runtime::Exec(self, "EditableMesh", "CreateMissingPolygonPerimeterEdges", &p, (unsigned)sizeof(p))) return;
    OutNewEdgeIDs = p.OutNewEdgeIDs;
}

void Call_EditableMesh_CreatePolygonGroups(void* self, TArray<FPolygonGroupToCreate>& PolygonGroupsToCreate, TArray<FPolygonGroupID>& OutNewPolygonGroupIDs) {
    Params::EditableMesh_CreatePolygonGroups p{};
    p.PolygonGroupsToCreate = PolygonGroupsToCreate;
    p.OutNewPolygonGroupIDs = OutNewPolygonGroupIDs;
    if (!Runtime::Exec(self, "EditableMesh", "CreatePolygonGroups", &p, (unsigned)sizeof(p))) return;
    PolygonGroupsToCreate = p.PolygonGroupsToCreate;
    OutNewPolygonGroupIDs = p.OutNewPolygonGroupIDs;
}

void Call_EditableMesh_CreatePolygons(void* self, TArray<FPolygonToCreate>& PolygonsToCreate, TArray<FPolygonID>& OutNewPolygonIDs, TArray<FEdgeID>& OutNewEdgeIDs) {
    Params::EditableMesh_CreatePolygons p{};
    p.PolygonsToCreate = PolygonsToCreate;
    p.OutNewPolygonIDs = OutNewPolygonIDs;
    p.OutNewEdgeIDs = OutNewEdgeIDs;
    if (!Runtime::Exec(self, "EditableMesh", "CreatePolygons", &p, (unsigned)sizeof(p))) return;
    PolygonsToCreate = p.PolygonsToCreate;
    OutNewPolygonIDs = p.OutNewPolygonIDs;
    OutNewEdgeIDs = p.OutNewEdgeIDs;
}

void Call_EditableMesh_CreateVertexInstances(void* self, TArray<FVertexInstanceToCreate>& VertexInstancesToCreate, TArray<FVertexInstanceID>& OutNewVertexInstanceIDs) {
    Params::EditableMesh_CreateVertexInstances p{};
    p.VertexInstancesToCreate = VertexInstancesToCreate;
    p.OutNewVertexInstanceIDs = OutNewVertexInstanceIDs;
    if (!Runtime::Exec(self, "EditableMesh", "CreateVertexInstances", &p, (unsigned)sizeof(p))) return;
    VertexInstancesToCreate = p.VertexInstancesToCreate;
    OutNewVertexInstanceIDs = p.OutNewVertexInstanceIDs;
}

void Call_EditableMesh_CreateVertices(void* self, TArray<FVertexToCreate>& VerticesToCreate, TArray<FVertexID>& OutNewVertexIDs) {
    Params::EditableMesh_CreateVertices p{};
    p.VerticesToCreate = VerticesToCreate;
    p.OutNewVertexIDs = OutNewVertexIDs;
    if (!Runtime::Exec(self, "EditableMesh", "CreateVertices", &p, (unsigned)sizeof(p))) return;
    VerticesToCreate = p.VerticesToCreate;
    OutNewVertexIDs = p.OutNewVertexIDs;
}

void Call_EditableMesh_DeleteEdgeAndConnectedPolygons(void* self, FEdgeID EdgeID, bool bDeleteOrphanedEdges, bool bDeleteOrphanedVertices, bool bDeleteOrphanedVertexInstances, bool bDeleteEmptyPolygonGroups) {
    Params::EditableMesh_DeleteEdgeAndConnectedPolygons p{};
    p.EdgeID = EdgeID;
    p.bDeleteOrphanedEdges = bDeleteOrphanedEdges;
    p.bDeleteOrphanedVertices = bDeleteOrphanedVertices;
    p.bDeleteOrphanedVertexInstances = bDeleteOrphanedVertexInstances;
    p.bDeleteEmptyPolygonGroups = bDeleteEmptyPolygonGroups;
    if (!Runtime::Exec(self, "EditableMesh", "DeleteEdgeAndConnectedPolygons", &p, (unsigned)sizeof(p))) return;
}

void Call_EditableMesh_DeleteEdges(void* self, TArray<FEdgeID>& EdgeIDsToDelete, bool bDeleteOrphanedVertices) {
    Params::EditableMesh_DeleteEdges p{};
    p.EdgeIDsToDelete = EdgeIDsToDelete;
    p.bDeleteOrphanedVertices = bDeleteOrphanedVertices;
    if (!Runtime::Exec(self, "EditableMesh", "DeleteEdges", &p, (unsigned)sizeof(p))) return;
    EdgeIDsToDelete = p.EdgeIDsToDelete;
}

void Call_EditableMesh_DeleteOrphanVertices(void* self, TArray<FVertexID>& VertexIDsToDelete) {
    Params::EditableMesh_DeleteOrphanVertices p{};
    p.VertexIDsToDelete = VertexIDsToDelete;
    if (!Runtime::Exec(self, "EditableMesh", "DeleteOrphanVertices", &p, (unsigned)sizeof(p))) return;
    VertexIDsToDelete = p.VertexIDsToDelete;
}

void Call_EditableMesh_DeletePolygonGroups(void* self, TArray<FPolygonGroupID>& PolygonGroupIDs) {
    Params::EditableMesh_DeletePolygonGroups p{};
    p.PolygonGroupIDs = PolygonGroupIDs;
    if (!Runtime::Exec(self, "EditableMesh", "DeletePolygonGroups", &p, (unsigned)sizeof(p))) return;
    PolygonGroupIDs = p.PolygonGroupIDs;
}

void Call_EditableMesh_DeletePolygons(void* self, TArray<FPolygonID>& PolygonIDsToDelete, bool bDeleteOrphanedEdges, bool bDeleteOrphanedVertices, bool bDeleteOrphanedVertexInstances, bool bDeleteEmptyPolygonGroups) {
    Params::EditableMesh_DeletePolygons p{};
    p.PolygonIDsToDelete = PolygonIDsToDelete;
    p.bDeleteOrphanedEdges = bDeleteOrphanedEdges;
    p.bDeleteOrphanedVertices = bDeleteOrphanedVertices;
    p.bDeleteOrphanedVertexInstances = bDeleteOrphanedVertexInstances;
    p.bDeleteEmptyPolygonGroups = bDeleteEmptyPolygonGroups;
    if (!Runtime::Exec(self, "EditableMesh", "DeletePolygons", &p, (unsigned)sizeof(p))) return;
    PolygonIDsToDelete = p.PolygonIDsToDelete;
}

void Call_EditableMesh_DeleteVertexAndConnectedEdgesAndPolygons(void* self, FVertexID VertexID, bool bDeleteOrphanedEdges, bool bDeleteOrphanedVertices, bool bDeleteOrphanedVertexInstances, bool bDeleteEmptyPolygonGroups) {
    Params::EditableMesh_DeleteVertexAndConnectedEdgesAndPolygons p{};
    p.VertexID = VertexID;
    p.bDeleteOrphanedEdges = bDeleteOrphanedEdges;
    p.bDeleteOrphanedVertices = bDeleteOrphanedVertices;
    p.bDeleteOrphanedVertexInstances = bDeleteOrphanedVertexInstances;
    p.bDeleteEmptyPolygonGroups = bDeleteEmptyPolygonGroups;
    if (!Runtime::Exec(self, "EditableMesh", "DeleteVertexAndConnectedEdgesAndPolygons", &p, (unsigned)sizeof(p))) return;
}

void Call_EditableMesh_DeleteVertexInstances(void* self, TArray<FVertexInstanceID>& VertexInstanceIDsToDelete, bool bDeleteOrphanedVertices) {
    Params::EditableMesh_DeleteVertexInstances p{};
    p.VertexInstanceIDsToDelete = VertexInstanceIDsToDelete;
    p.bDeleteOrphanedVertices = bDeleteOrphanedVertices;
    if (!Runtime::Exec(self, "EditableMesh", "DeleteVertexInstances", &p, (unsigned)sizeof(p))) return;
    VertexInstanceIDsToDelete = p.VertexInstanceIDsToDelete;
}

void Call_EditableMesh_EndModification(void* self, bool bFromUndo) {
    Params::EditableMesh_EndModification p{};
    p.bFromUndo = bFromUndo;
    if (!Runtime::Exec(self, "EditableMesh", "EndModification", &p, (unsigned)sizeof(p))) return;
}

void Call_EditableMesh_ExtendEdges(void* self, TArray<FEdgeID>& EdgeIDs, bool bWeldNeighbors, TArray<FEdgeID>& OutNewExtendedEdgeIDs) {
    Params::EditableMesh_ExtendEdges p{};
    p.EdgeIDs = EdgeIDs;
    p.bWeldNeighbors = bWeldNeighbors;
    p.OutNewExtendedEdgeIDs = OutNewExtendedEdgeIDs;
    if (!Runtime::Exec(self, "EditableMesh", "ExtendEdges", &p, (unsigned)sizeof(p))) return;
    EdgeIDs = p.EdgeIDs;
    OutNewExtendedEdgeIDs = p.OutNewExtendedEdgeIDs;
}

void Call_EditableMesh_ExtendVertices(void* self, TArray<FVertexID>& VertexIDs, bool bOnlyExtendClosestEdge, FVector ReferencePosition, TArray<FVertexID>& OutNewExtendedVertexIDs) {
    Params::EditableMesh_ExtendVertices p{};
    p.VertexIDs = VertexIDs;
    p.bOnlyExtendClosestEdge = bOnlyExtendClosestEdge;
    p.ReferencePosition = ReferencePosition;
    p.OutNewExtendedVertexIDs = OutNewExtendedVertexIDs;
    if (!Runtime::Exec(self, "EditableMesh", "ExtendVertices", &p, (unsigned)sizeof(p))) return;
    VertexIDs = p.VertexIDs;
    OutNewExtendedVertexIDs = p.OutNewExtendedVertexIDs;
}

void Call_EditableMesh_ExtrudePolygons(void* self, TArray<FPolygonID>& Polygons, float ExtrudeDistance, bool bKeepNeighborsTogether, TArray<FPolygonID>& OutNewExtrudedFrontPolygons) {
    Params::EditableMesh_ExtrudePolygons p{};
    p.Polygons = Polygons;
    p.ExtrudeDistance = ExtrudeDistance;
    p.bKeepNeighborsTogether = bKeepNeighborsTogether;
    p.OutNewExtrudedFrontPolygons = OutNewExtrudedFrontPolygons;
    if (!Runtime::Exec(self, "EditableMesh", "ExtrudePolygons", &p, (unsigned)sizeof(p))) return;
    Polygons = p.Polygons;
    OutNewExtrudedFrontPolygons = p.OutNewExtrudedFrontPolygons;
}

void Call_EditableMesh_FindPolygonLoop(void* self, FEdgeID EdgeID, TArray<FEdgeID>& OutEdgeLoopEdgeIDs, TArray<FEdgeID>& OutFlippedEdgeIDs, TArray<FEdgeID>& OutReversedEdgeIDPathToTake, TArray<FPolygonID>& OutPolygonIDsToSplit) {
    Params::EditableMesh_FindPolygonLoop p{};
    p.EdgeID = EdgeID;
    p.OutEdgeLoopEdgeIDs = OutEdgeLoopEdgeIDs;
    p.OutFlippedEdgeIDs = OutFlippedEdgeIDs;
    p.OutReversedEdgeIDPathToTake = OutReversedEdgeIDPathToTake;
    p.OutPolygonIDsToSplit = OutPolygonIDsToSplit;
    if (!Runtime::Exec(self, "EditableMesh", "FindPolygonLoop", &p, (unsigned)sizeof(p))) return;
    OutEdgeLoopEdgeIDs = p.OutEdgeLoopEdgeIDs;
    OutFlippedEdgeIDs = p.OutFlippedEdgeIDs;
    OutReversedEdgeIDPathToTake = p.OutReversedEdgeIDPathToTake;
    OutPolygonIDsToSplit = p.OutPolygonIDsToSplit;
}

int32 Call_EditableMesh_FindPolygonPerimeterEdgeNumberForVertices(void* self, FPolygonID PolygonID, FVertexID EdgeVertexID0, FVertexID EdgeVertexID1) {
    Params::EditableMesh_FindPolygonPerimeterEdgeNumberForVertices p{};
    p.PolygonID = PolygonID;
    p.EdgeVertexID0 = EdgeVertexID0;
    p.EdgeVertexID1 = EdgeVertexID1;
    if (!Runtime::Exec(self, "EditableMesh", "FindPolygonPerimeterEdgeNumberForVertices", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_EditableMesh_FindPolygonPerimeterVertexNumberForVertex(void* self, FPolygonID PolygonID, FVertexID VertexID) {
    Params::EditableMesh_FindPolygonPerimeterVertexNumberForVertex p{};
    p.PolygonID = PolygonID;
    p.VertexID = VertexID;
    if (!Runtime::Exec(self, "EditableMesh", "FindPolygonPerimeterVertexNumberForVertex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_EditableMesh_FlipPolygons(void* self, TArray<FPolygonID>& PolygonIDs) {
    Params::EditableMesh_FlipPolygons p{};
    p.PolygonIDs = PolygonIDs;
    if (!Runtime::Exec(self, "EditableMesh", "FlipPolygons", &p, (unsigned)sizeof(p))) return;
    PolygonIDs = p.PolygonIDs;
}

void Call_EditableMesh_GeneratePolygonTangentsAndNormals(void* self, TArray<FPolygonID>& PolygonIDs) {
    Params::EditableMesh_GeneratePolygonTangentsAndNormals p{};
    p.PolygonIDs = PolygonIDs;
    if (!Runtime::Exec(self, "EditableMesh", "GeneratePolygonTangentsAndNormals", &p, (unsigned)sizeof(p))) return;
    PolygonIDs = p.PolygonIDs;
}

FPolygonID Call_EditableMesh_GetEdgeConnectedPolygon(void* self, FEdgeID EdgeID, int32 ConnectedPolygonNumber) {
    Params::EditableMesh_GetEdgeConnectedPolygon p{};
    p.EdgeID = EdgeID;
    p.ConnectedPolygonNumber = ConnectedPolygonNumber;
    if (!Runtime::Exec(self, "EditableMesh", "GetEdgeConnectedPolygon", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_EditableMesh_GetEdgeConnectedPolygonCount(void* self, FEdgeID EdgeID) {
    Params::EditableMesh_GetEdgeConnectedPolygonCount p{};
    p.EdgeID = EdgeID;
    if (!Runtime::Exec(self, "EditableMesh", "GetEdgeConnectedPolygonCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_EditableMesh_GetEdgeConnectedPolygons(void* self, FEdgeID EdgeID, TArray<FPolygonID>& OutConnectedPolygonIDs) {
    Params::EditableMesh_GetEdgeConnectedPolygons p{};
    p.EdgeID = EdgeID;
    p.OutConnectedPolygonIDs = OutConnectedPolygonIDs;
    if (!Runtime::Exec(self, "EditableMesh", "GetEdgeConnectedPolygons", &p, (unsigned)sizeof(p))) return;
    OutConnectedPolygonIDs = p.OutConnectedPolygonIDs;
}

int32 Call_EditableMesh_GetEdgeCount(void* self) {
    Params::EditableMesh_GetEdgeCount p{};
    if (!Runtime::Exec(self, "EditableMesh", "GetEdgeCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_EditableMesh_GetEdgeLoopElements(void* self, FEdgeID EdgeID, TArray<FEdgeID>& EdgeLoopIDs) {
    Params::EditableMesh_GetEdgeLoopElements p{};
    p.EdgeID = EdgeID;
    p.EdgeLoopIDs = EdgeLoopIDs;
    if (!Runtime::Exec(self, "EditableMesh", "GetEdgeLoopElements", &p, (unsigned)sizeof(p))) return;
    EdgeLoopIDs = p.EdgeLoopIDs;
}

FEdgeID Call_EditableMesh_GetEdgeThatConnectsVertices(void* self, FVertexID VertexID0, FVertexID VertexID1) {
    Params::EditableMesh_GetEdgeThatConnectsVertices p{};
    p.VertexID0 = VertexID0;
    p.VertexID1 = VertexID1;
    if (!Runtime::Exec(self, "EditableMesh", "GetEdgeThatConnectsVertices", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVertexID Call_EditableMesh_GetEdgeVertex(void* self, FEdgeID EdgeID, int32 EdgeVertexNumber) {
    Params::EditableMesh_GetEdgeVertex p{};
    p.EdgeID = EdgeID;
    p.EdgeVertexNumber = EdgeVertexNumber;
    if (!Runtime::Exec(self, "EditableMesh", "GetEdgeVertex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_EditableMesh_GetEdgeVertices(void* self, FEdgeID EdgeID, FVertexID& OutEdgeVertexID0, FVertexID& OutEdgeVertexID1) {
    Params::EditableMesh_GetEdgeVertices p{};
    p.EdgeID = EdgeID;
    p.OutEdgeVertexID0 = OutEdgeVertexID0;
    p.OutEdgeVertexID1 = OutEdgeVertexID1;
    if (!Runtime::Exec(self, "EditableMesh", "GetEdgeVertices", &p, (unsigned)sizeof(p))) return;
    OutEdgeVertexID0 = p.OutEdgeVertexID0;
    OutEdgeVertexID1 = p.OutEdgeVertexID1;
}

FPolygonGroupID Call_EditableMesh_GetFirstValidPolygonGroup(void* self) {
    Params::EditableMesh_GetFirstValidPolygonGroup p{};
    if (!Runtime::Exec(self, "EditableMesh", "GetFirstValidPolygonGroup", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FPolygonGroupID Call_EditableMesh_GetGroupForPolygon(void* self, FPolygonID PolygonID) {
    Params::EditableMesh_GetGroupForPolygon p{};
    p.PolygonID = PolygonID;
    if (!Runtime::Exec(self, "EditableMesh", "GetGroupForPolygon", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_EditableMesh_GetPolygonAdjacentPolygons(void* self, FPolygonID PolygonID, TArray<FPolygonID>& OutAdjacentPolygons) {
    Params::EditableMesh_GetPolygonAdjacentPolygons p{};
    p.PolygonID = PolygonID;
    p.OutAdjacentPolygons = OutAdjacentPolygons;
    if (!Runtime::Exec(self, "EditableMesh", "GetPolygonAdjacentPolygons", &p, (unsigned)sizeof(p))) return;
    OutAdjacentPolygons = p.OutAdjacentPolygons;
}

int32 Call_EditableMesh_GetPolygonCount(void* self) {
    Params::EditableMesh_GetPolygonCount p{};
    if (!Runtime::Exec(self, "EditableMesh", "GetPolygonCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_EditableMesh_GetPolygonCountInGroup(void* self, FPolygonGroupID PolygonGroupID) {
    Params::EditableMesh_GetPolygonCountInGroup p{};
    p.PolygonGroupID = PolygonGroupID;
    if (!Runtime::Exec(self, "EditableMesh", "GetPolygonCountInGroup", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_EditableMesh_GetPolygonGroupCount(void* self) {
    Params::EditableMesh_GetPolygonGroupCount p{};
    if (!Runtime::Exec(self, "EditableMesh", "GetPolygonGroupCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FPolygonID Call_EditableMesh_GetPolygonInGroup(void* self, FPolygonGroupID PolygonGroupID, int32 PolygonNumber) {
    Params::EditableMesh_GetPolygonInGroup p{};
    p.PolygonGroupID = PolygonGroupID;
    p.PolygonNumber = PolygonNumber;
    if (!Runtime::Exec(self, "EditableMesh", "GetPolygonInGroup", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEdgeID Call_EditableMesh_GetPolygonPerimeterEdge(void* self, FPolygonID PolygonID, int32 PerimeterEdgeNumber, bool& bOutEdgeWindingIsReversedForPolygon) {
    Params::EditableMesh_GetPolygonPerimeterEdge p{};
    p.PolygonID = PolygonID;
    p.PerimeterEdgeNumber = PerimeterEdgeNumber;
    p.bOutEdgeWindingIsReversedForPolygon = bOutEdgeWindingIsReversedForPolygon;
    if (!Runtime::Exec(self, "EditableMesh", "GetPolygonPerimeterEdge", &p, (unsigned)sizeof(p))) return {};
    bOutEdgeWindingIsReversedForPolygon = p.bOutEdgeWindingIsReversedForPolygon;
    return p.ReturnValue;
}

int32 Call_EditableMesh_GetPolygonPerimeterEdgeCount(void* self, FPolygonID PolygonID) {
    Params::EditableMesh_GetPolygonPerimeterEdgeCount p{};
    p.PolygonID = PolygonID;
    if (!Runtime::Exec(self, "EditableMesh", "GetPolygonPerimeterEdgeCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_EditableMesh_GetPolygonPerimeterEdges(void* self, FPolygonID PolygonID, TArray<FEdgeID>& OutPolygonPerimeterEdgeIDs) {
    Params::EditableMesh_GetPolygonPerimeterEdges p{};
    p.PolygonID = PolygonID;
    p.OutPolygonPerimeterEdgeIDs = OutPolygonPerimeterEdgeIDs;
    if (!Runtime::Exec(self, "EditableMesh", "GetPolygonPerimeterEdges", &p, (unsigned)sizeof(p))) return;
    OutPolygonPerimeterEdgeIDs = p.OutPolygonPerimeterEdgeIDs;
}

FVertexID Call_EditableMesh_GetPolygonPerimeterVertex(void* self, FPolygonID PolygonID, int32 PolygonVertexNumber) {
    Params::EditableMesh_GetPolygonPerimeterVertex p{};
    p.PolygonID = PolygonID;
    p.PolygonVertexNumber = PolygonVertexNumber;
    if (!Runtime::Exec(self, "EditableMesh", "GetPolygonPerimeterVertex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_EditableMesh_GetPolygonPerimeterVertexCount(void* self, FPolygonID PolygonID) {
    Params::EditableMesh_GetPolygonPerimeterVertexCount p{};
    p.PolygonID = PolygonID;
    if (!Runtime::Exec(self, "EditableMesh", "GetPolygonPerimeterVertexCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVertexInstanceID Call_EditableMesh_GetPolygonPerimeterVertexInstance(void* self, FPolygonID PolygonID, int32 PolygonVertexNumber) {
    Params::EditableMesh_GetPolygonPerimeterVertexInstance p{};
    p.PolygonID = PolygonID;
    p.PolygonVertexNumber = PolygonVertexNumber;
    if (!Runtime::Exec(self, "EditableMesh", "GetPolygonPerimeterVertexInstance", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_EditableMesh_GetPolygonPerimeterVertexInstances(void* self, FPolygonID PolygonID, TArray<FVertexInstanceID>& OutPolygonPerimeterVertexInstanceIDs) {
    Params::EditableMesh_GetPolygonPerimeterVertexInstances p{};
    p.PolygonID = PolygonID;
    p.OutPolygonPerimeterVertexInstanceIDs = OutPolygonPerimeterVertexInstanceIDs;
    if (!Runtime::Exec(self, "EditableMesh", "GetPolygonPerimeterVertexInstances", &p, (unsigned)sizeof(p))) return;
    OutPolygonPerimeterVertexInstanceIDs = p.OutPolygonPerimeterVertexInstanceIDs;
}

void Call_EditableMesh_GetPolygonPerimeterVertices(void* self, FPolygonID PolygonID, TArray<FVertexID>& OutPolygonPerimeterVertexIDs) {
    Params::EditableMesh_GetPolygonPerimeterVertices p{};
    p.PolygonID = PolygonID;
    p.OutPolygonPerimeterVertexIDs = OutPolygonPerimeterVertexIDs;
    if (!Runtime::Exec(self, "EditableMesh", "GetPolygonPerimeterVertices", &p, (unsigned)sizeof(p))) return;
    OutPolygonPerimeterVertexIDs = p.OutPolygonPerimeterVertexIDs;
}

FTriangleID Call_EditableMesh_GetPolygonTriangulatedTriangle(void* self, FPolygonID PolygonID, int32 PolygonTriangleNumber) {
    Params::EditableMesh_GetPolygonTriangulatedTriangle p{};
    p.PolygonID = PolygonID;
    p.PolygonTriangleNumber = PolygonTriangleNumber;
    if (!Runtime::Exec(self, "EditableMesh", "GetPolygonTriangulatedTriangle", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_EditableMesh_GetPolygonTriangulatedTriangleCount(void* self, FPolygonID PolygonID) {
    Params::EditableMesh_GetPolygonTriangulatedTriangleCount p{};
    p.PolygonID = PolygonID;
    if (!Runtime::Exec(self, "EditableMesh", "GetPolygonTriangulatedTriangleCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_EditableMesh_GetSubdivisionCount(void* self) {
    Params::EditableMesh_GetSubdivisionCount p{};
    if (!Runtime::Exec(self, "EditableMesh", "GetSubdivisionCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSubdivisionLimitData Call_EditableMesh_GetSubdivisionLimitData(void* self) {
    Params::EditableMesh_GetSubdivisionLimitData p{};
    if (!Runtime::Exec(self, "EditableMesh", "GetSubdivisionLimitData", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_EditableMesh_GetTextureCoordinateCount(void* self) {
    Params::EditableMesh_GetTextureCoordinateCount p{};
    if (!Runtime::Exec(self, "EditableMesh", "GetTextureCoordinateCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_EditableMesh_GetVertexAdjacentVertices(void* self, FVertexID VertexID, TArray<FVertexID>& OutAdjacentVertexIDs) {
    Params::EditableMesh_GetVertexAdjacentVertices p{};
    p.VertexID = VertexID;
    p.OutAdjacentVertexIDs = OutAdjacentVertexIDs;
    if (!Runtime::Exec(self, "EditableMesh", "GetVertexAdjacentVertices", &p, (unsigned)sizeof(p))) return;
    OutAdjacentVertexIDs = p.OutAdjacentVertexIDs;
}

FEdgeID Call_EditableMesh_GetVertexConnectedEdge(void* self, FVertexID VertexID, int32 ConnectedEdgeNumber) {
    Params::EditableMesh_GetVertexConnectedEdge p{};
    p.VertexID = VertexID;
    p.ConnectedEdgeNumber = ConnectedEdgeNumber;
    if (!Runtime::Exec(self, "EditableMesh", "GetVertexConnectedEdge", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_EditableMesh_GetVertexConnectedEdgeCount(void* self, FVertexID VertexID) {
    Params::EditableMesh_GetVertexConnectedEdgeCount p{};
    p.VertexID = VertexID;
    if (!Runtime::Exec(self, "EditableMesh", "GetVertexConnectedEdgeCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_EditableMesh_GetVertexConnectedEdges(void* self, FVertexID VertexID, TArray<FEdgeID>& OutConnectedEdgeIDs) {
    Params::EditableMesh_GetVertexConnectedEdges p{};
    p.VertexID = VertexID;
    p.OutConnectedEdgeIDs = OutConnectedEdgeIDs;
    if (!Runtime::Exec(self, "EditableMesh", "GetVertexConnectedEdges", &p, (unsigned)sizeof(p))) return;
    OutConnectedEdgeIDs = p.OutConnectedEdgeIDs;
}

void Call_EditableMesh_GetVertexConnectedPolygons(void* self, FVertexID VertexID, TArray<FPolygonID>& OutConnectedPolygonIDs) {
    Params::EditableMesh_GetVertexConnectedPolygons p{};
    p.VertexID = VertexID;
    p.OutConnectedPolygonIDs = OutConnectedPolygonIDs;
    if (!Runtime::Exec(self, "EditableMesh", "GetVertexConnectedPolygons", &p, (unsigned)sizeof(p))) return;
    OutConnectedPolygonIDs = p.OutConnectedPolygonIDs;
}

int32 Call_EditableMesh_GetVertexCount(void* self) {
    Params::EditableMesh_GetVertexCount p{};
    if (!Runtime::Exec(self, "EditableMesh", "GetVertexCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FPolygonID Call_EditableMesh_GetVertexInstanceConnectedPolygon(void* self, FVertexInstanceID VertexInstanceID, int32 ConnectedPolygonNumber) {
    Params::EditableMesh_GetVertexInstanceConnectedPolygon p{};
    p.VertexInstanceID = VertexInstanceID;
    p.ConnectedPolygonNumber = ConnectedPolygonNumber;
    if (!Runtime::Exec(self, "EditableMesh", "GetVertexInstanceConnectedPolygon", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_EditableMesh_GetVertexInstanceConnectedPolygonCount(void* self, FVertexInstanceID VertexInstanceID) {
    Params::EditableMesh_GetVertexInstanceConnectedPolygonCount p{};
    p.VertexInstanceID = VertexInstanceID;
    if (!Runtime::Exec(self, "EditableMesh", "GetVertexInstanceConnectedPolygonCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_EditableMesh_GetVertexInstanceConnectedPolygons(void* self, FVertexInstanceID VertexInstanceID, TArray<FPolygonID>& OutConnectedPolygonIDs) {
    Params::EditableMesh_GetVertexInstanceConnectedPolygons p{};
    p.VertexInstanceID = VertexInstanceID;
    p.OutConnectedPolygonIDs = OutConnectedPolygonIDs;
    if (!Runtime::Exec(self, "EditableMesh", "GetVertexInstanceConnectedPolygons", &p, (unsigned)sizeof(p))) return;
    OutConnectedPolygonIDs = p.OutConnectedPolygonIDs;
}

int32 Call_EditableMesh_GetVertexInstanceCount(void* self) {
    Params::EditableMesh_GetVertexInstanceCount p{};
    if (!Runtime::Exec(self, "EditableMesh", "GetVertexInstanceCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVertexID Call_EditableMesh_GetVertexInstanceVertex(void* self, FVertexInstanceID VertexInstanceID) {
    Params::EditableMesh_GetVertexInstanceVertex p{};
    p.VertexInstanceID = VertexInstanceID;
    if (!Runtime::Exec(self, "EditableMesh", "GetVertexInstanceVertex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEdgeID Call_EditableMesh_GetVertexPairEdge(void* self, FVertexID VertexID, FVertexID NextVertexID, bool& bOutEdgeWindingIsReversed) {
    Params::EditableMesh_GetVertexPairEdge p{};
    p.VertexID = VertexID;
    p.NextVertexID = NextVertexID;
    p.bOutEdgeWindingIsReversed = bOutEdgeWindingIsReversed;
    if (!Runtime::Exec(self, "EditableMesh", "GetVertexPairEdge", &p, (unsigned)sizeof(p))) return {};
    bOutEdgeWindingIsReversed = p.bOutEdgeWindingIsReversed;
    return p.ReturnValue;
}

void Call_EditableMesh_InsertEdgeLoop(void* self, FEdgeID EdgeID, TArray<float>& Splits, TArray<FEdgeID>& OutNewEdgeIDs) {
    Params::EditableMesh_InsertEdgeLoop p{};
    p.EdgeID = EdgeID;
    p.Splits = Splits;
    p.OutNewEdgeIDs = OutNewEdgeIDs;
    if (!Runtime::Exec(self, "EditableMesh", "InsertEdgeLoop", &p, (unsigned)sizeof(p))) return;
    Splits = p.Splits;
    OutNewEdgeIDs = p.OutNewEdgeIDs;
}

void Call_EditableMesh_InsetPolygons(void* self, TArray<FPolygonID>& PolygonIDs, float InsetFixedDistance, float InsetProgressTowardCenter, EInsetPolygonsMode Mode, TArray<FPolygonID>& OutNewCenterPolygonIDs, TArray<FPolygonID>& OutNewSidePolygonIDs) {
    Params::EditableMesh_InsetPolygons p{};
    p.PolygonIDs = PolygonIDs;
    p.InsetFixedDistance = InsetFixedDistance;
    p.InsetProgressTowardCenter = InsetProgressTowardCenter;
    p.Mode = Mode;
    p.OutNewCenterPolygonIDs = OutNewCenterPolygonIDs;
    p.OutNewSidePolygonIDs = OutNewSidePolygonIDs;
    if (!Runtime::Exec(self, "EditableMesh", "InsetPolygons", &p, (unsigned)sizeof(p))) return;
    PolygonIDs = p.PolygonIDs;
    OutNewCenterPolygonIDs = p.OutNewCenterPolygonIDs;
    OutNewSidePolygonIDs = p.OutNewSidePolygonIDs;
}

FEdgeID Call_EditableMesh_InvalidEdgeID(void* self) {
    Params::EditableMesh_InvalidEdgeID p{};
    if (!Runtime::Exec(self, "EditableMesh", "InvalidEdgeID", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FPolygonGroupID Call_EditableMesh_InvalidPolygonGroupID(void* self) {
    Params::EditableMesh_InvalidPolygonGroupID p{};
    if (!Runtime::Exec(self, "EditableMesh", "InvalidPolygonGroupID", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FPolygonID Call_EditableMesh_InvalidPolygonID(void* self) {
    Params::EditableMesh_InvalidPolygonID p{};
    if (!Runtime::Exec(self, "EditableMesh", "InvalidPolygonID", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVertexID Call_EditableMesh_InvalidVertexID(void* self) {
    Params::EditableMesh_InvalidVertexID p{};
    if (!Runtime::Exec(self, "EditableMesh", "InvalidVertexID", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_EditableMesh_IsBeingModified(void* self) {
    Params::EditableMesh_IsBeingModified p{};
    if (!Runtime::Exec(self, "EditableMesh", "IsBeingModified", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_EditableMesh_IsCommitted(void* self) {
    Params::EditableMesh_IsCommitted p{};
    if (!Runtime::Exec(self, "EditableMesh", "IsCommitted", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_EditableMesh_IsCommittedAsInstance(void* self) {
    Params::EditableMesh_IsCommittedAsInstance p{};
    if (!Runtime::Exec(self, "EditableMesh", "IsCommittedAsInstance", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_EditableMesh_IsCompactAllowed(void* self) {
    Params::EditableMesh_IsCompactAllowed p{};
    if (!Runtime::Exec(self, "EditableMesh", "IsCompactAllowed", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_EditableMesh_IsOrphanedVertex(void* self, FVertexID VertexID) {
    Params::EditableMesh_IsOrphanedVertex p{};
    p.VertexID = VertexID;
    if (!Runtime::Exec(self, "EditableMesh", "IsOrphanedVertex", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_EditableMesh_IsPreviewingSubdivisions(void* self) {
    Params::EditableMesh_IsPreviewingSubdivisions p{};
    if (!Runtime::Exec(self, "EditableMesh", "IsPreviewingSubdivisions", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_EditableMesh_IsSpatialDatabaseAllowed(void* self) {
    Params::EditableMesh_IsSpatialDatabaseAllowed p{};
    if (!Runtime::Exec(self, "EditableMesh", "IsSpatialDatabaseAllowed", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_EditableMesh_IsUndoAllowed(void* self) {
    Params::EditableMesh_IsUndoAllowed p{};
    if (!Runtime::Exec(self, "EditableMesh", "IsUndoAllowed", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_EditableMesh_IsValidEdge(void* self, FEdgeID EdgeID) {
    Params::EditableMesh_IsValidEdge p{};
    p.EdgeID = EdgeID;
    if (!Runtime::Exec(self, "EditableMesh", "IsValidEdge", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_EditableMesh_IsValidPolygon(void* self, FPolygonID PolygonID) {
    Params::EditableMesh_IsValidPolygon p{};
    p.PolygonID = PolygonID;
    if (!Runtime::Exec(self, "EditableMesh", "IsValidPolygon", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_EditableMesh_IsValidPolygonGroup(void* self, FPolygonGroupID PolygonGroupID) {
    Params::EditableMesh_IsValidPolygonGroup p{};
    p.PolygonGroupID = PolygonGroupID;
    if (!Runtime::Exec(self, "EditableMesh", "IsValidPolygonGroup", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_EditableMesh_IsValidVertex(void* self, FVertexID VertexID) {
    Params::EditableMesh_IsValidVertex p{};
    p.VertexID = VertexID;
    if (!Runtime::Exec(self, "EditableMesh", "IsValidVertex", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FEdgeID Call_EditableMesh_MakeEdgeID(void* self, int32 EdgeIndex) {
    Params::EditableMesh_MakeEdgeID p{};
    p.EdgeIndex = EdgeIndex;
    if (!Runtime::Exec(self, "EditableMesh", "MakeEdgeID", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FPolygonGroupID Call_EditableMesh_MakePolygonGroupID(void* self, int32 PolygonGroupIndex) {
    Params::EditableMesh_MakePolygonGroupID p{};
    p.PolygonGroupIndex = PolygonGroupIndex;
    if (!Runtime::Exec(self, "EditableMesh", "MakePolygonGroupID", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FPolygonID Call_EditableMesh_MakePolygonID(void* self, int32 PolygonIndex) {
    Params::EditableMesh_MakePolygonID p{};
    p.PolygonIndex = PolygonIndex;
    if (!Runtime::Exec(self, "EditableMesh", "MakePolygonID", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVertexID Call_EditableMesh_MakeVertexID(void* self, int32 VertexIndex) {
    Params::EditableMesh_MakeVertexID p{};
    p.VertexIndex = VertexIndex;
    if (!Runtime::Exec(self, "EditableMesh", "MakeVertexID", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_EditableMesh_MoveVertices(void* self, TArray<FVertexToMove>& VerticesToMove) {
    Params::EditableMesh_MoveVertices p{};
    p.VerticesToMove = VerticesToMove;
    if (!Runtime::Exec(self, "EditableMesh", "MoveVertices", &p, (unsigned)sizeof(p))) return;
    VerticesToMove = p.VerticesToMove;
}

void Call_EditableMesh_QuadrangulateMesh(void* self, TArray<FPolygonID>& OutNewPolygonIDs) {
    Params::EditableMesh_QuadrangulateMesh p{};
    p.OutNewPolygonIDs = OutNewPolygonIDs;
    if (!Runtime::Exec(self, "EditableMesh", "QuadrangulateMesh", &p, (unsigned)sizeof(p))) return;
    OutNewPolygonIDs = p.OutNewPolygonIDs;
}

struct EditableMesh* Call_EditableMesh_RevertInstance(void* self) {
    Params::EditableMesh_RevertInstance p{};
    if (!Runtime::Exec(self, "EditableMesh", "RevertInstance", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_EditableMesh_SearchSpatialDatabaseForPolygonsInVolume(void* self, TArray<FPlane>& Planes, TArray<FPolygonID>& OutPolygons) {
    Params::EditableMesh_SearchSpatialDatabaseForPolygonsInVolume p{};
    p.Planes = Planes;
    p.OutPolygons = OutPolygons;
    if (!Runtime::Exec(self, "EditableMesh", "SearchSpatialDatabaseForPolygonsInVolume", &p, (unsigned)sizeof(p))) return;
    Planes = p.Planes;
    OutPolygons = p.OutPolygons;
}

void Call_EditableMesh_SearchSpatialDatabaseForPolygonsPotentiallyIntersectingLineSegment(void* self, FVector LineSegmentStart, FVector LineSegmentEnd, TArray<FPolygonID>& OutPolygons) {
    Params::EditableMesh_SearchSpatialDatabaseForPolygonsPotentiallyIntersectingLineSegment p{};
    p.LineSegmentStart = LineSegmentStart;
    p.LineSegmentEnd = LineSegmentEnd;
    p.OutPolygons = OutPolygons;
    if (!Runtime::Exec(self, "EditableMesh", "SearchSpatialDatabaseForPolygonsPotentiallyIntersectingLineSegment", &p, (unsigned)sizeof(p))) return;
    OutPolygons = p.OutPolygons;
}

void Call_EditableMesh_SearchSpatialDatabaseForPolygonsPotentiallyIntersectingPlane(void* self, FPlane& InPlane, TArray<FPolygonID>& OutPolygons) {
    Params::EditableMesh_SearchSpatialDatabaseForPolygonsPotentiallyIntersectingPlane p{};
    p.InPlane = InPlane;
    p.OutPolygons = OutPolygons;
    if (!Runtime::Exec(self, "EditableMesh", "SearchSpatialDatabaseForPolygonsPotentiallyIntersectingPlane", &p, (unsigned)sizeof(p))) return;
    InPlane = p.InPlane;
    OutPolygons = p.OutPolygons;
}

void Call_EditableMesh_SetAllowCompact(void* self, bool bInAllowCompact) {
    Params::EditableMesh_SetAllowCompact p{};
    p.bInAllowCompact = bInAllowCompact;
    if (!Runtime::Exec(self, "EditableMesh", "SetAllowCompact", &p, (unsigned)sizeof(p))) return;
}

void Call_EditableMesh_SetAllowSpatialDatabase(void* self, bool bInAllowSpatialDatabase) {
    Params::EditableMesh_SetAllowSpatialDatabase p{};
    p.bInAllowSpatialDatabase = bInAllowSpatialDatabase;
    if (!Runtime::Exec(self, "EditableMesh", "SetAllowSpatialDatabase", &p, (unsigned)sizeof(p))) return;
}

void Call_EditableMesh_SetAllowUndo(void* self, bool bInAllowUndo) {
    Params::EditableMesh_SetAllowUndo p{};
    p.bInAllowUndo = bInAllowUndo;
    if (!Runtime::Exec(self, "EditableMesh", "SetAllowUndo", &p, (unsigned)sizeof(p))) return;
}

void Call_EditableMesh_SetEdgesAttributes(void* self, TArray<FAttributesForEdge>& AttributesForEdges) {
    Params::EditableMesh_SetEdgesAttributes p{};
    p.AttributesForEdges = AttributesForEdges;
    if (!Runtime::Exec(self, "EditableMesh", "SetEdgesAttributes", &p, (unsigned)sizeof(p))) return;
    AttributesForEdges = p.AttributesForEdges;
}

void Call_EditableMesh_SetEdgesCreaseSharpness(void* self, TArray<FEdgeID>& EdgeIDs, TArray<float>& EdgesNewCreaseSharpness) {
    Params::EditableMesh_SetEdgesCreaseSharpness p{};
    p.EdgeIDs = EdgeIDs;
    p.EdgesNewCreaseSharpness = EdgesNewCreaseSharpness;
    if (!Runtime::Exec(self, "EditableMesh", "SetEdgesCreaseSharpness", &p, (unsigned)sizeof(p))) return;
    EdgeIDs = p.EdgeIDs;
    EdgesNewCreaseSharpness = p.EdgesNewCreaseSharpness;
}

void Call_EditableMesh_SetEdgesHardness(void* self, TArray<FEdgeID>& EdgeIDs, TArray<bool>& EdgesNewIsHard) {
    Params::EditableMesh_SetEdgesHardness p{};
    p.EdgeIDs = EdgeIDs;
    p.EdgesNewIsHard = EdgesNewIsHard;
    if (!Runtime::Exec(self, "EditableMesh", "SetEdgesHardness", &p, (unsigned)sizeof(p))) return;
    EdgeIDs = p.EdgeIDs;
    EdgesNewIsHard = p.EdgesNewIsHard;
}

void Call_EditableMesh_SetEdgesHardnessAutomatically(void* self, TArray<FEdgeID>& EdgeIDs, float MaxDotProductForSoftEdge) {
    Params::EditableMesh_SetEdgesHardnessAutomatically p{};
    p.EdgeIDs = EdgeIDs;
    p.MaxDotProductForSoftEdge = MaxDotProductForSoftEdge;
    if (!Runtime::Exec(self, "EditableMesh", "SetEdgesHardnessAutomatically", &p, (unsigned)sizeof(p))) return;
    EdgeIDs = p.EdgeIDs;
}

void Call_EditableMesh_SetPolygonsVertexAttributes(void* self, TArray<FVertexAttributesForPolygon>& VertexAttributesForPolygons) {
    Params::EditableMesh_SetPolygonsVertexAttributes p{};
    p.VertexAttributesForPolygons = VertexAttributesForPolygons;
    if (!Runtime::Exec(self, "EditableMesh", "SetPolygonsVertexAttributes", &p, (unsigned)sizeof(p))) return;
    VertexAttributesForPolygons = p.VertexAttributesForPolygons;
}

void Call_EditableMesh_SetSubdivisionCount(void* self, int32 NewSubdivisionCount) {
    Params::EditableMesh_SetSubdivisionCount p{};
    p.NewSubdivisionCount = NewSubdivisionCount;
    if (!Runtime::Exec(self, "EditableMesh", "SetSubdivisionCount", &p, (unsigned)sizeof(p))) return;
}

void Call_EditableMesh_SetTextureCoordinateCount(void* self, int32 NumTexCoords) {
    Params::EditableMesh_SetTextureCoordinateCount p{};
    p.NumTexCoords = NumTexCoords;
    if (!Runtime::Exec(self, "EditableMesh", "SetTextureCoordinateCount", &p, (unsigned)sizeof(p))) return;
}

void Call_EditableMesh_SetVertexInstancesAttributes(void* self, TArray<FAttributesForVertexInstance>& AttributesForVertexInstances) {
    Params::EditableMesh_SetVertexInstancesAttributes p{};
    p.AttributesForVertexInstances = AttributesForVertexInstances;
    if (!Runtime::Exec(self, "EditableMesh", "SetVertexInstancesAttributes", &p, (unsigned)sizeof(p))) return;
    AttributesForVertexInstances = p.AttributesForVertexInstances;
}

void Call_EditableMesh_SetVerticesAttributes(void* self, TArray<FAttributesForVertex>& AttributesForVertices) {
    Params::EditableMesh_SetVerticesAttributes p{};
    p.AttributesForVertices = AttributesForVertices;
    if (!Runtime::Exec(self, "EditableMesh", "SetVerticesAttributes", &p, (unsigned)sizeof(p))) return;
    AttributesForVertices = p.AttributesForVertices;
}

void Call_EditableMesh_SetVerticesCornerSharpness(void* self, TArray<FVertexID>& VertexIDs, TArray<float>& VerticesNewCornerSharpness) {
    Params::EditableMesh_SetVerticesCornerSharpness p{};
    p.VertexIDs = VertexIDs;
    p.VerticesNewCornerSharpness = VerticesNewCornerSharpness;
    if (!Runtime::Exec(self, "EditableMesh", "SetVerticesCornerSharpness", &p, (unsigned)sizeof(p))) return;
    VertexIDs = p.VertexIDs;
    VerticesNewCornerSharpness = p.VerticesNewCornerSharpness;
}

void Call_EditableMesh_SplitEdge(void* self, FEdgeID EdgeID, TArray<float>& Splits, TArray<FVertexID>& OutNewVertexIDs) {
    Params::EditableMesh_SplitEdge p{};
    p.EdgeID = EdgeID;
    p.Splits = Splits;
    p.OutNewVertexIDs = OutNewVertexIDs;
    if (!Runtime::Exec(self, "EditableMesh", "SplitEdge", &p, (unsigned)sizeof(p))) return;
    Splits = p.Splits;
    OutNewVertexIDs = p.OutNewVertexIDs;
}

void Call_EditableMesh_SplitPolygonalMesh(void* self, FPlane& InPlane, TArray<FPolygonID>& PolygonIDs1, TArray<FPolygonID>& PolygonIDs2, TArray<FEdgeID>& BoundaryIDs) {
    Params::EditableMesh_SplitPolygonalMesh p{};
    p.InPlane = InPlane;
    p.PolygonIDs1 = PolygonIDs1;
    p.PolygonIDs2 = PolygonIDs2;
    p.BoundaryIDs = BoundaryIDs;
    if (!Runtime::Exec(self, "EditableMesh", "SplitPolygonalMesh", &p, (unsigned)sizeof(p))) return;
    InPlane = p.InPlane;
    PolygonIDs1 = p.PolygonIDs1;
    PolygonIDs2 = p.PolygonIDs2;
    BoundaryIDs = p.BoundaryIDs;
}

void Call_EditableMesh_SplitPolygons(void* self, TArray<FPolygonToSplit>& PolygonsToSplit, TArray<FEdgeID>& OutNewEdgeIDs) {
    Params::EditableMesh_SplitPolygons p{};
    p.PolygonsToSplit = PolygonsToSplit;
    p.OutNewEdgeIDs = OutNewEdgeIDs;
    if (!Runtime::Exec(self, "EditableMesh", "SplitPolygons", &p, (unsigned)sizeof(p))) return;
    PolygonsToSplit = p.PolygonsToSplit;
    OutNewEdgeIDs = p.OutNewEdgeIDs;
}

void Call_EditableMesh_StartModification(void* self, EMeshModificationType MeshModificationType, EMeshTopologyChange MeshTopologyChange) {
    Params::EditableMesh_StartModification p{};
    p.MeshModificationType = MeshModificationType;
    p.MeshTopologyChange = MeshTopologyChange;
    if (!Runtime::Exec(self, "EditableMesh", "StartModification", &p, (unsigned)sizeof(p))) return;
}

void Call_EditableMesh_TessellatePolygons(void* self, TArray<FPolygonID>& PolygonIDs, ETriangleTessellationMode TriangleTessellationMode, TArray<FPolygonID>& OutNewPolygonIDs) {
    Params::EditableMesh_TessellatePolygons p{};
    p.PolygonIDs = PolygonIDs;
    p.TriangleTessellationMode = TriangleTessellationMode;
    p.OutNewPolygonIDs = OutNewPolygonIDs;
    if (!Runtime::Exec(self, "EditableMesh", "TessellatePolygons", &p, (unsigned)sizeof(p))) return;
    PolygonIDs = p.PolygonIDs;
    OutNewPolygonIDs = p.OutNewPolygonIDs;
}

void Call_EditableMesh_TriangulatePolygons(void* self, TArray<FPolygonID>& PolygonIDs, TArray<FPolygonID>& OutNewTrianglePolygons) {
    Params::EditableMesh_TriangulatePolygons p{};
    p.PolygonIDs = PolygonIDs;
    p.OutNewTrianglePolygons = OutNewTrianglePolygons;
    if (!Runtime::Exec(self, "EditableMesh", "TriangulatePolygons", &p, (unsigned)sizeof(p))) return;
    PolygonIDs = p.PolygonIDs;
    OutNewTrianglePolygons = p.OutNewTrianglePolygons;
}

void Call_EditableMesh_TryToRemovePolygonEdge(void* self, FEdgeID EdgeID, bool& bOutWasEdgeRemoved, FPolygonID& OutNewPolygonID) {
    Params::EditableMesh_TryToRemovePolygonEdge p{};
    p.EdgeID = EdgeID;
    p.bOutWasEdgeRemoved = bOutWasEdgeRemoved;
    p.OutNewPolygonID = OutNewPolygonID;
    if (!Runtime::Exec(self, "EditableMesh", "TryToRemovePolygonEdge", &p, (unsigned)sizeof(p))) return;
    bOutWasEdgeRemoved = p.bOutWasEdgeRemoved;
    OutNewPolygonID = p.OutNewPolygonID;
}

void Call_EditableMesh_TryToRemoveVertex(void* self, FVertexID VertexID, bool& bOutWasVertexRemoved, FEdgeID& OutNewEdgeID) {
    Params::EditableMesh_TryToRemoveVertex p{};
    p.VertexID = VertexID;
    p.bOutWasVertexRemoved = bOutWasVertexRemoved;
    p.OutNewEdgeID = OutNewEdgeID;
    if (!Runtime::Exec(self, "EditableMesh", "TryToRemoveVertex", &p, (unsigned)sizeof(p))) return;
    bOutWasVertexRemoved = p.bOutWasVertexRemoved;
    OutNewEdgeID = p.OutNewEdgeID;
}

void Call_EditableMesh_WeldVertices(void* self, TArray<FVertexID>& VertexIDs, FVertexID& OutNewVertexID) {
    Params::EditableMesh_WeldVertices p{};
    p.VertexIDs = VertexIDs;
    p.OutNewVertexID = OutNewVertexID;
    if (!Runtime::Exec(self, "EditableMesh", "WeldVertices", &p, (unsigned)sizeof(p))) return;
    VertexIDs = p.VertexIDs;
    OutNewVertexID = p.OutNewVertexID;
}

struct EditableMesh* Call_EditableMeshFactory_MakeEditableMesh(void* self, struct PrimitiveComponent* PrimitiveComponent, int32 LODIndex) {
    Params::EditableMeshFactory_MakeEditableMesh p{};
    p.PrimitiveComponent_ = PrimitiveComponent;
    p.LODIndex = LODIndex;
    if (!Runtime::Exec(self, "EditableMeshFactory", "MakeEditableMesh", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_EditableMesh_Commit(void* self) {
    Runtime::Exec(self, "EditableMesh", "Commit", nullptr, 0);
}

void Call_EditableMesh_InitializeAdapters(void* self) {
    Runtime::Exec(self, "EditableMesh", "InitializeAdapters", nullptr, 0);
}

void Call_EditableMesh_PropagateInstanceChanges(void* self) {
    Runtime::Exec(self, "EditableMesh", "PropagateInstanceChanges", nullptr, 0);
}

void Call_EditableMesh_RebuildRenderMesh(void* self) {
    Runtime::Exec(self, "EditableMesh", "RebuildRenderMesh", nullptr, 0);
}

void Call_EditableMesh_Revert(void* self) {
    Runtime::Exec(self, "EditableMesh", "Revert", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
