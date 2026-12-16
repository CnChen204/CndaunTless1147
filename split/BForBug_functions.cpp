// Dauntless 1.14.7 — package BForBug 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BForBug_functions.hpp"

namespace CndaunTless {
namespace Call {

TArray<FBugData> Call_BForBugStatics_GatherAllBugData(void* self) {
    Params::BForBugStatics_GatherAllBugData p{};
    if (!Runtime::Exec(self, "BForBugStatics", "GatherAllBugData", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_BForBugStatics_GetBugAttachment(void* self, TScriptInterface<IInterface> BugDataInterface, FString& OutAttachmentName, FString& OutAttachmentBody) {
    Params::BForBugStatics_GetBugAttachment p{};
    p.BugDataInterface = BugDataInterface;
    p.OutAttachmentName = OutAttachmentName;
    p.OutAttachmentBody = OutAttachmentBody;
    if (!Runtime::Exec(self, "BForBugStatics", "GetBugAttachment", &p, (unsigned)sizeof(p))) return false;
    OutAttachmentName = p.OutAttachmentName;
    OutAttachmentBody = p.OutAttachmentBody;
    return p.ReturnValue;
}

bool Call_BForBugStatics_GetBugSummaryInfo(void* self, TScriptInterface<IInterface> BugDataInterface, FString& OutPrefix, FString& OutData) {
    Params::BForBugStatics_GetBugSummaryInfo p{};
    p.BugDataInterface = BugDataInterface;
    p.OutPrefix = OutPrefix;
    p.OutData = OutData;
    if (!Runtime::Exec(self, "BForBugStatics", "GetBugSummaryInfo", &p, (unsigned)sizeof(p))) return false;
    OutPrefix = p.OutPrefix;
    OutData = p.OutData;
    return p.ReturnValue;
}

bool Call_BugDataInterface_GetBugAttachmentTextBlueprint(void* self, FString& OutAttachmentName, FString& OutAttachmentBody) {
    Params::BugDataInterface_GetBugAttachmentTextBlueprint p{};
    p.OutAttachmentName = OutAttachmentName;
    p.OutAttachmentBody = OutAttachmentBody;
    if (!Runtime::Exec(self, "BugDataInterface", "GetBugAttachmentTextBlueprint", &p, (unsigned)sizeof(p))) return false;
    OutAttachmentName = p.OutAttachmentName;
    OutAttachmentBody = p.OutAttachmentBody;
    return p.ReturnValue;
}

bool Call_BugDataInterface_GetBugSummaryInfoBlueprint(void* self, FString& OutPrefix, FString& OutData) {
    Params::BugDataInterface_GetBugSummaryInfoBlueprint p{};
    p.OutPrefix = OutPrefix;
    p.OutData = OutData;
    if (!Runtime::Exec(self, "BugDataInterface", "GetBugSummaryInfoBlueprint", &p, (unsigned)sizeof(p))) return false;
    OutPrefix = p.OutPrefix;
    OutData = p.OutData;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
