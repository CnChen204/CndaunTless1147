// Dauntless 1.14.7 — package diegetic_huntpass_name_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "diegetic_huntpass_name_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_diegetic_huntpass_name_bp_C_ExecuteUbergraph_diegetic_huntpass_name_bp(void* self, int32 EntryPoint) {
    Params::diegetic_huntpass_name_bp_C_ExecuteUbergraph_diegetic_huntpass_name_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "diegetic_huntpass_name_bp_C", "ExecuteUbergraph_diegetic_huntpass_name_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_diegetic_huntpass_name_bp_C_HuntPassDataUpdated(void* self, FText& HuntPassTitle) {
    Params::diegetic_huntpass_name_bp_C_HuntPassDataUpdated p{};
    p.HuntPassTitle = HuntPassTitle;
    if (!Runtime::Exec(self, "diegetic_huntpass_name_bp_C", "HuntPassDataUpdated", &p, (unsigned)sizeof(p))) return;
    HuntPassTitle = p.HuntPassTitle;
}

} // namespace Call
} // namespace CndaunTless
