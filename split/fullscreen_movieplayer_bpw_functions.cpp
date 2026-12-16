// Dauntless 1.14.7 — package fullscreen_movieplayer_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "fullscreen_movieplayer_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_fullscreen_movieplayer_bpw_C_ExecuteUbergraph_fullscreen_movieplayer_bpw(void* self, int32 EntryPoint) {
    Params::fullscreen_movieplayer_bpw_C_ExecuteUbergraph_fullscreen_movieplayer_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "fullscreen_movieplayer_bpw_C", "ExecuteUbergraph_fullscreen_movieplayer_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_fullscreen_movieplayer_bpw_C_Get_Media_Source_for_Viewport_Size(void* self, struct MediaSource*& MediaSource) {
    Params::fullscreen_movieplayer_bpw_C_Get_Media_Source_for_Viewport_Size p{};
    p.MediaSource_ = MediaSource;
    if (!Runtime::Exec(self, "fullscreen_movieplayer_bpw_C", "Get Media Source for Viewport Size", &p, (unsigned)sizeof(p))) return;
    MediaSource = p.MediaSource_;
}

struct Widget* Call_fullscreen_movieplayer_bpw_C_GetDefaultFocusedWidget(void* self) {
    Params::fullscreen_movieplayer_bpw_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "fullscreen_movieplayer_bpw_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FEventReply Call_fullscreen_movieplayer_bpw_C_OnKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::fullscreen_movieplayer_bpw_C_OnKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "fullscreen_movieplayer_bpw_C", "OnKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_fullscreen_movieplayer_bpw_C_OnKeyUp(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::fullscreen_movieplayer_bpw_C_OnKeyUp p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "fullscreen_movieplayer_bpw_C", "OnKeyUp", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_fullscreen_movieplayer_bpw_C_OnMovieStarted(void* self, FString OpenedUrl) {
    Params::fullscreen_movieplayer_bpw_C_OnMovieStarted p{};
    p.OpenedUrl = OpenedUrl;
    if (!Runtime::Exec(self, "fullscreen_movieplayer_bpw_C", "OnMovieStarted", &p, (unsigned)sizeof(p))) return;
}

void Call_fullscreen_movieplayer_bpw_C_EndReached(void* self) {
    Runtime::Exec(self, "fullscreen_movieplayer_bpw_C", "EndReached", nullptr, 0);
}

void Call_fullscreen_movieplayer_bpw_C_ForceCloseVideo(void* self) {
    Runtime::Exec(self, "fullscreen_movieplayer_bpw_C", "ForceCloseVideo", nullptr, 0);
}

void Call_fullscreen_movieplayer_bpw_C_OnMovieFinished__DelegateSignature(void* self) {
    Runtime::Exec(self, "fullscreen_movieplayer_bpw_C", "OnMovieFinished__DelegateSignature", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
