// Dauntless 1.14.7 — package OWGameEvents 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "OWGameEvents_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_OWGameEventsUtility_BeginTransaction(void* self) {
    Params::OWGameEventsUtility_BeginTransaction p{};
    if (!Runtime::Exec(self, "OWGameEventsUtility", "BeginTransaction", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_OWGameEventsUtility_Commit(void* self) {
    Params::OWGameEventsUtility_Commit p{};
    if (!Runtime::Exec(self, "OWGameEventsUtility", "Commit", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_OWGameEventsUtility_IsOverwolfAvailable(void* self, struct Object* WorldContextObject) {
    Params::OWGameEventsUtility_IsOverwolfAvailable p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "OWGameEventsUtility", "IsOverwolfAvailable", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_OWGameEventsUtility_SetInfo(void* self, FString OWCategory, FString Key, FString Value) {
    Params::OWGameEventsUtility_SetInfo p{};
    p.OWCategory = OWCategory;
    p.Key = Key;
    p.Value = Value;
    if (!Runtime::Exec(self, "OWGameEventsUtility", "SetInfo", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_OWGameEventsUtility_TriggerEvent(void* self, FString Name) {
    Params::OWGameEventsUtility_TriggerEvent p{};
    p.Name = Name;
    if (!Runtime::Exec(self, "OWGameEventsUtility", "TriggerEvent", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_OWGameEventsUtility_TriggerEventValue(void* self, FString Name, FString Value) {
    Params::OWGameEventsUtility_TriggerEventValue p{};
    p.Name = Name;
    p.Value = Value;
    if (!Runtime::Exec(self, "OWGameEventsUtility", "TriggerEventValue", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
