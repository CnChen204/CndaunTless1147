// Dauntless 1.14.7 — package dialog_trigger_volume 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "dialog_trigger_volume_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_dialog_trigger_volume_C_ExecuteUbergraph_dialog_trigger_volume(void* self, int32 EntryPoint) {
    Params::dialog_trigger_volume_C_ExecuteUbergraph_dialog_trigger_volume p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "dialog_trigger_volume_C", "ExecuteUbergraph_dialog_trigger_volume", &p, (unsigned)sizeof(p))) return;
}

void Call_dialog_trigger_volume_C_ReceiveActorBeginOverlap(void* self, struct Actor* OtherActor) {
    Params::dialog_trigger_volume_C_ReceiveActorBeginOverlap p{};
    p.OtherActor = OtherActor;
    if (!Runtime::Exec(self, "dialog_trigger_volume_C", "ReceiveActorBeginOverlap", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
