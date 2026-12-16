// Dauntless 1.14.7 — package tutorial_content_mount_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "tutorial_content_mount_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_tutorial_content_mount_bpw_C_ExecuteUbergraph_tutorial_content_mount_bpw(void* self, int32 EntryPoint) {
    Params::tutorial_content_mount_bpw_C_ExecuteUbergraph_tutorial_content_mount_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "tutorial_content_mount_bpw_C", "ExecuteUbergraph_tutorial_content_mount_bpw", &p, (unsigned)sizeof(p))) return;
}

bool Call_tutorial_content_mount_bpw_C_GetTokenSubstitution(void* self, struct Object* WorldContextObject, FName Token, bool IsWithinSubstitution, FString& SubstitutionText, bool& RetainBrackets) {
    Params::tutorial_content_mount_bpw_C_GetTokenSubstitution p{};
    p.WorldContextObject = WorldContextObject;
    p.Token = Token;
    p.IsWithinSubstitution = IsWithinSubstitution;
    p.SubstitutionText = SubstitutionText;
    p.RetainBrackets = RetainBrackets;
    if (!Runtime::Exec(self, "tutorial_content_mount_bpw_C", "GetTokenSubstitution", &p, (unsigned)sizeof(p))) return false;
    SubstitutionText = p.SubstitutionText;
    RetainBrackets = p.RetainBrackets;
    return p.ReturnValue;
}

void Call_tutorial_content_mount_bpw_C_RefreshStringInputTokens(void* self) {
    Runtime::Exec(self, "tutorial_content_mount_bpw_C", "RefreshStringInputTokens", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
