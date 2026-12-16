// Dauntless 1.14.7 — package host_encased_object 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "host_encased_object_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_host_encased_object_C_ExecuteUbergraph_host_encased_object(void* self, int32 EntryPoint) {
    Params::host_encased_object_C_ExecuteUbergraph_host_encased_object p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "host_encased_object_C", "ExecuteUbergraph_host_encased_object", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
