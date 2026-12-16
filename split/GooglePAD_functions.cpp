// Dauntless 1.14.7 — package GooglePAD 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "GooglePAD_functions.hpp"

namespace CndaunTless {
namespace Call {

EGooglePADErrorCode Call_GooglePADFunctionLibrary_CancelDownload(void* self, TArray<FString> AssetPacks) {
    Params::GooglePADFunctionLibrary_CancelDownload p{};
    p.AssetPacks = AssetPacks;
    if (!Runtime::Exec(self, "GooglePADFunctionLibrary", "CancelDownload", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EGooglePADErrorCode Call_GooglePADFunctionLibrary_GetAssetPackLocation(void* self, FString Name, int32& Location) {
    Params::GooglePADFunctionLibrary_GetAssetPackLocation p{};
    p.Name = Name;
    p.Location = Location;
    if (!Runtime::Exec(self, "GooglePADFunctionLibrary", "GetAssetPackLocation", &p, (unsigned)sizeof(p))) return {};
    Location = p.Location;
    return p.ReturnValue;
}

FString Call_GooglePADFunctionLibrary_GetAssetsPath(void* self, int32 Location) {
    Params::GooglePADFunctionLibrary_GetAssetsPath p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "GooglePADFunctionLibrary", "GetAssetsPath", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_GooglePADFunctionLibrary_GetBytesDownloaded(void* self, int32 State) {
    Params::GooglePADFunctionLibrary_GetBytesDownloaded p{};
    p.State = State;
    if (!Runtime::Exec(self, "GooglePADFunctionLibrary", "GetBytesDownloaded", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EGooglePADErrorCode Call_GooglePADFunctionLibrary_GetDownloadState(void* self, FString Name, int32& State) {
    Params::GooglePADFunctionLibrary_GetDownloadState p{};
    p.Name = Name;
    p.State = State;
    if (!Runtime::Exec(self, "GooglePADFunctionLibrary", "GetDownloadState", &p, (unsigned)sizeof(p))) return {};
    State = p.State;
    return p.ReturnValue;
}

EGooglePADDownloadStatus Call_GooglePADFunctionLibrary_GetDownloadStatus(void* self, int32 State) {
    Params::GooglePADFunctionLibrary_GetDownloadStatus p{};
    p.State = State;
    if (!Runtime::Exec(self, "GooglePADFunctionLibrary", "GetDownloadStatus", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EGooglePADErrorCode Call_GooglePADFunctionLibrary_GetShowCellularDataConfirmationStatus(void* self, EGooglePADCellularDataConfirmStatus& Status) {
    Params::GooglePADFunctionLibrary_GetShowCellularDataConfirmationStatus p{};
    p.Status = Status;
    if (!Runtime::Exec(self, "GooglePADFunctionLibrary", "GetShowCellularDataConfirmationStatus", &p, (unsigned)sizeof(p))) return {};
    Status = p.Status;
    return p.ReturnValue;
}

EGooglePADStorageMethod Call_GooglePADFunctionLibrary_GetStorageMethod(void* self, int32 Location) {
    Params::GooglePADFunctionLibrary_GetStorageMethod p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "GooglePADFunctionLibrary", "GetStorageMethod", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_GooglePADFunctionLibrary_GetTotalBytesToDownload(void* self, int32 State) {
    Params::GooglePADFunctionLibrary_GetTotalBytesToDownload p{};
    p.State = State;
    if (!Runtime::Exec(self, "GooglePADFunctionLibrary", "GetTotalBytesToDownload", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_GooglePADFunctionLibrary_ReleaseAssetPackLocation(void* self, int32 Location) {
    Params::GooglePADFunctionLibrary_ReleaseAssetPackLocation p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "GooglePADFunctionLibrary", "ReleaseAssetPackLocation", &p, (unsigned)sizeof(p))) return;
}

void Call_GooglePADFunctionLibrary_ReleaseDownloadState(void* self, int32 State) {
    Params::GooglePADFunctionLibrary_ReleaseDownloadState p{};
    p.State = State;
    if (!Runtime::Exec(self, "GooglePADFunctionLibrary", "ReleaseDownloadState", &p, (unsigned)sizeof(p))) return;
}

EGooglePADErrorCode Call_GooglePADFunctionLibrary_RequestDownload(void* self, TArray<FString> AssetPacks) {
    Params::GooglePADFunctionLibrary_RequestDownload p{};
    p.AssetPacks = AssetPacks;
    if (!Runtime::Exec(self, "GooglePADFunctionLibrary", "RequestDownload", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EGooglePADErrorCode Call_GooglePADFunctionLibrary_RequestInfo(void* self, TArray<FString> AssetPacks) {
    Params::GooglePADFunctionLibrary_RequestInfo p{};
    p.AssetPacks = AssetPacks;
    if (!Runtime::Exec(self, "GooglePADFunctionLibrary", "RequestInfo", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EGooglePADErrorCode Call_GooglePADFunctionLibrary_RequestRemoval(void* self, FString Name) {
    Params::GooglePADFunctionLibrary_RequestRemoval p{};
    p.Name = Name;
    if (!Runtime::Exec(self, "GooglePADFunctionLibrary", "RequestRemoval", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EGooglePADErrorCode Call_GooglePADFunctionLibrary_ShowCellularDataConfirmation(void* self) {
    Params::GooglePADFunctionLibrary_ShowCellularDataConfirmation p{};
    if (!Runtime::Exec(self, "GooglePADFunctionLibrary", "ShowCellularDataConfirmation", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
