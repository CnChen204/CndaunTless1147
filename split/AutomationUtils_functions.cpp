// Dauntless 1.14.7 — package AutomationUtils 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "AutomationUtils_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_AutomationUtilsBlueprintLibrary_TakeGameplayAutomationScreenshot(void* self, FString ScreenshotName, float MaxGlobalError, float MaxLocalError, FString MapNameOverride) {
    Params::AutomationUtilsBlueprintLibrary_TakeGameplayAutomationScreenshot p{};
    p.ScreenshotName = ScreenshotName;
    p.MaxGlobalError = MaxGlobalError;
    p.MaxLocalError = MaxLocalError;
    p.MapNameOverride = MapNameOverride;
    if (!Runtime::Exec(self, "AutomationUtilsBlueprintLibrary", "TakeGameplayAutomationScreenshot", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
