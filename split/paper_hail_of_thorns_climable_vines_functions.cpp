// Dauntless 1.14.7 — package paper_hail_of_thorns_climable_vines 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "paper_hail_of_thorns_climable_vines_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_paper_hail_of_thorns_climable_vines_C_GetMesh(void* self, struct SkeletalMeshComponent*& SkeletalMesh) {
    Params::paper_hail_of_thorns_climable_vines_C_GetMesh p{};
    p.SkeletalMesh = SkeletalMesh;
    if (!Runtime::Exec(self, "paper_hail_of_thorns_climable_vines_C", "GetMesh", &p, (unsigned)sizeof(p))) return;
    SkeletalMesh = p.SkeletalMesh;
}

} // namespace Call
} // namespace CndaunTless
