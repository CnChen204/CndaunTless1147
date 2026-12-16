// Dauntless 1.14.7 — package PurchaseFlow 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "PurchaseFlow_functions.hpp"

namespace CndaunTless {
namespace Call {

FString Call_PurchaseFlowJSBridge_GetDefaultExternalBrowserID(void* self, FString URL) {
    Params::PurchaseFlowJSBridge_GetDefaultExternalBrowserID p{};
    p.URL = URL;
    if (!Runtime::Exec(self, "PurchaseFlowJSBridge", "GetDefaultExternalBrowserID", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_PurchaseFlowJSBridge_GetExternalBrowserName(void* self, FString BrowserId) {
    Params::PurchaseFlowJSBridge_GetExternalBrowserName p{};
    p.BrowserId = BrowserId;
    if (!Runtime::Exec(self, "PurchaseFlowJSBridge", "GetExternalBrowserName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_PurchaseFlowJSBridge_GetExternalBrowserPath(void* self, FString BrowserId) {
    Params::PurchaseFlowJSBridge_GetExternalBrowserPath p{};
    p.BrowserId = BrowserId;
    if (!Runtime::Exec(self, "PurchaseFlowJSBridge", "GetExternalBrowserPath", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_PurchaseFlowJSBridge_LaunchExternalBrowserUrl(void* self, FString URL) {
    Params::PurchaseFlowJSBridge_LaunchExternalBrowserUrl p{};
    p.URL = URL;
    if (!Runtime::Exec(self, "PurchaseFlowJSBridge", "LaunchExternalBrowserUrl", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PurchaseFlowJSBridge_LaunchValidatedExternalBrowserUrl(void* self, FString AllowedBrowserID, FString URL) {
    Params::PurchaseFlowJSBridge_LaunchValidatedExternalBrowserUrl p{};
    p.AllowedBrowserID = AllowedBrowserID;
    p.URL = URL;
    if (!Runtime::Exec(self, "PurchaseFlowJSBridge", "LaunchValidatedExternalBrowserUrl", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_PurchaseFlowJSBridge_Receipt(void* self, FPurchaseFlowReceiptParam Receipt) {
    Params::PurchaseFlowJSBridge_Receipt p{};
    p.Receipt = Receipt;
    if (!Runtime::Exec(self, "PurchaseFlowJSBridge", "Receipt", &p, (unsigned)sizeof(p))) return;
}

void Call_PurchaseFlowJSBridge_RequestClose(void* self, FString CloseInfo) {
    Params::PurchaseFlowJSBridge_RequestClose p{};
    p.CloseInfo = CloseInfo;
    if (!Runtime::Exec(self, "PurchaseFlowJSBridge", "RequestClose", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
