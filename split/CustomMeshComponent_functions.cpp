// Dauntless 1.14.7 — package CustomMeshComponent 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "CustomMeshComponent_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_CustomMeshComponent_AddCustomMeshTriangles(void* self, TArray<FCustomMeshTriangle>& Triangles) {
    Params::CustomMeshComponent_AddCustomMeshTriangles p{};
    p.Triangles = Triangles;
    if (!Runtime::Exec(self, "CustomMeshComponent", "AddCustomMeshTriangles", &p, (unsigned)sizeof(p))) return;
    Triangles = p.Triangles;
}

bool Call_CustomMeshComponent_SetCustomMeshTriangles(void* self, TArray<FCustomMeshTriangle>& Triangles) {
    Params::CustomMeshComponent_SetCustomMeshTriangles p{};
    p.Triangles = Triangles;
    if (!Runtime::Exec(self, "CustomMeshComponent", "SetCustomMeshTriangles", &p, (unsigned)sizeof(p))) return false;
    Triangles = p.Triangles;
    return p.ReturnValue;
}

void Call_CustomMeshComponent_ClearCustomMeshTriangles(void* self) {
    Runtime::Exec(self, "CustomMeshComponent", "ClearCustomMeshTriangles", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
