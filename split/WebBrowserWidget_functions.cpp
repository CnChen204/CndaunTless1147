// Dauntless 1.14.7 — package WebBrowserWidget 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "WebBrowserWidget_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_WebBrowser_ExecuteJavascript(void* self, FString ScriptText) {
    Params::WebBrowser_ExecuteJavascript p{};
    p.ScriptText = ScriptText;
    if (!Runtime::Exec(self, "WebBrowser", "ExecuteJavascript", &p, (unsigned)sizeof(p))) return;
}

FText Call_WebBrowser_GetTitleText(void* self) {
    Params::WebBrowser_GetTitleText p{};
    if (!Runtime::Exec(self, "WebBrowser", "GetTitleText", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_WebBrowser_GetUrl(void* self) {
    Params::WebBrowser_GetUrl p{};
    if (!Runtime::Exec(self, "WebBrowser", "GetUrl", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_WebBrowser_LoadString(void* self, FString Contents, FString DummyURL) {
    Params::WebBrowser_LoadString p{};
    p.Contents = Contents;
    p.DummyURL = DummyURL;
    if (!Runtime::Exec(self, "WebBrowser", "LoadString", &p, (unsigned)sizeof(p))) return;
}

void Call_WebBrowser_LoadURL(void* self, FString NewURL) {
    Params::WebBrowser_LoadURL p{};
    p.NewURL = NewURL;
    if (!Runtime::Exec(self, "WebBrowser", "LoadURL", &p, (unsigned)sizeof(p))) return;
}

void Call_WebBrowser_OnBeforePopup__DelegateSignature(void* self, FString URL, FString frame) {
    Params::WebBrowser_OnBeforePopup__DelegateSignature p{};
    p.URL = URL;
    p.frame = frame;
    if (!Runtime::Exec(self, "WebBrowser", "OnBeforePopup__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_WebBrowser_OnUrlChanged__DelegateSignature(void* self, FText& Text) {
    Params::WebBrowser_OnUrlChanged__DelegateSignature p{};
    p.Text = Text;
    if (!Runtime::Exec(self, "WebBrowser", "OnUrlChanged__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    Text = p.Text;
}

} // namespace Call
} // namespace CndaunTless
