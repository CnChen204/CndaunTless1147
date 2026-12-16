// Dauntless 1.14.7 — package CinematicCamera 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "CinematicCamera_functions.hpp"

namespace CndaunTless {
namespace Call {

struct SplineComponent* Call_CameraRig_Rail_GetRailSplineComponent(void* self) {
    Params::CameraRig_Rail_GetRailSplineComponent p{};
    if (!Runtime::Exec(self, "CameraRig_Rail", "GetRailSplineComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct CineCameraComponent* Call_CineCameraActor_GetCineCameraComponent(void* self) {
    Params::CineCameraActor_GetCineCameraComponent p{};
    if (!Runtime::Exec(self, "CineCameraActor", "GetCineCameraComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FString Call_CineCameraComponent_GetDefaultFilmbackPresetName(void* self) {
    Params::CineCameraComponent_GetDefaultFilmbackPresetName p{};
    if (!Runtime::Exec(self, "CineCameraComponent", "GetDefaultFilmbackPresetName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_CineCameraComponent_GetFilmbackPresetName(void* self) {
    Params::CineCameraComponent_GetFilmbackPresetName p{};
    if (!Runtime::Exec(self, "CineCameraComponent", "GetFilmbackPresetName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FNamedFilmbackPreset> Call_CineCameraComponent_GetFilmbackPresetsCopy(void* self) {
    Params::CineCameraComponent_GetFilmbackPresetsCopy p{};
    if (!Runtime::Exec(self, "CineCameraComponent", "GetFilmbackPresetsCopy", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_CineCameraComponent_GetHorizontalFieldOfView(void* self) {
    Params::CineCameraComponent_GetHorizontalFieldOfView p{};
    if (!Runtime::Exec(self, "CineCameraComponent", "GetHorizontalFieldOfView", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_CineCameraComponent_GetLensPresetName(void* self) {
    Params::CineCameraComponent_GetLensPresetName p{};
    if (!Runtime::Exec(self, "CineCameraComponent", "GetLensPresetName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FNamedLensPreset> Call_CineCameraComponent_GetLensPresetsCopy(void* self) {
    Params::CineCameraComponent_GetLensPresetsCopy p{};
    if (!Runtime::Exec(self, "CineCameraComponent", "GetLensPresetsCopy", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_CineCameraComponent_GetVerticalFieldOfView(void* self) {
    Params::CineCameraComponent_GetVerticalFieldOfView p{};
    if (!Runtime::Exec(self, "CineCameraComponent", "GetVerticalFieldOfView", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_CineCameraComponent_SetCurrentFocalLength(void* self, float InFocalLength) {
    Params::CineCameraComponent_SetCurrentFocalLength p{};
    p.InFocalLength = InFocalLength;
    if (!Runtime::Exec(self, "CineCameraComponent", "SetCurrentFocalLength", &p, (unsigned)sizeof(p))) return;
}

void Call_CineCameraComponent_SetFilmbackPresetByName(void* self, FString InPresetName) {
    Params::CineCameraComponent_SetFilmbackPresetByName p{};
    p.InPresetName = InPresetName;
    if (!Runtime::Exec(self, "CineCameraComponent", "SetFilmbackPresetByName", &p, (unsigned)sizeof(p))) return;
}

void Call_CineCameraComponent_SetLensPresetByName(void* self, FString InPresetName) {
    Params::CineCameraComponent_SetLensPresetByName p{};
    p.InPresetName = InPresetName;
    if (!Runtime::Exec(self, "CineCameraComponent", "SetLensPresetByName", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
