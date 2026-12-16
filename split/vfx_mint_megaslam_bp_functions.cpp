// Dauntless 1.14.7 — package vfx_mint_megaslam_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "vfx_mint_megaslam_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_vfx_mint_megaslam_bp_C_ExecuteUbergraph_vfx_mint_megaslam_bp(void* self, int32 EntryPoint) {
    Params::vfx_mint_megaslam_bp_C_ExecuteUbergraph_vfx_mint_megaslam_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "vfx_mint_megaslam_bp_C", "ExecuteUbergraph_vfx_mint_megaslam_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_vfx_mint_megaslam_bp_C_OnShockwaveOverlap(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::vfx_mint_megaslam_bp_C_OnShockwaveOverlap p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "vfx_mint_megaslam_bp_C", "OnShockwaveOverlap", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_vfx_mint_megaslam_bp_C_CustomAOELogic(void* self) {
    Runtime::Exec(self, "vfx_mint_megaslam_bp_C", "CustomAOELogic", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
