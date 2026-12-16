// Dauntless 1.14.7 — package JournalLibrary_WeaponDetailPanel_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "JournalLibrary_WeaponDetailPanel_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_JournalLibrary_WeaponDetailPanel_bpw_C_ExecuteUbergraph_JournalLibrary_WeaponDetailPanel_bpw(void* self, int32 EntryPoint) {
    Params::JournalLibrary_WeaponDetailPanel_bpw_C_ExecuteUbergraph_JournalLibrary_WeaponDetailPanel_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "JournalLibrary_WeaponDetailPanel_bpw_C", "ExecuteUbergraph_JournalLibrary_WeaponDetailPanel_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_JournalLibrary_WeaponDetailPanel_bpw_C_OnLoaded_3458D3B64E35F44085A97BB7CADFE347(void* self, struct Object* Loaded) {
    Params::JournalLibrary_WeaponDetailPanel_bpw_C_OnLoaded_3458D3B64E35F44085A97BB7CADFE347 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "JournalLibrary_WeaponDetailPanel_bpw_C", "OnLoaded_3458D3B64E35F44085A97BB7CADFE347", &p, (unsigned)sizeof(p))) return;
}

void Call_JournalLibrary_WeaponDetailPanel_bpw_C_OnMediaOpened(void* self, FString OpenedUrl) {
    Params::JournalLibrary_WeaponDetailPanel_bpw_C_OnMediaOpened p{};
    p.OpenedUrl = OpenedUrl;
    if (!Runtime::Exec(self, "JournalLibrary_WeaponDetailPanel_bpw_C", "OnMediaOpened", &p, (unsigned)sizeof(p))) return;
}

void Call_JournalLibrary_WeaponDetailPanel_bpw_C_OnStopMedia(void* self) {
    Runtime::Exec(self, "JournalLibrary_WeaponDetailPanel_bpw_C", "OnStopMedia", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
