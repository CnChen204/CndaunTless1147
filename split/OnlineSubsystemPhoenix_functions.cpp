// Dauntless 1.14.7 — package OnlineSubsystemPhoenix 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "OnlineSubsystemPhoenix_functions.hpp"

namespace CndaunTless {
namespace Call {

TArray<FOnlineStorePhoenixPriceDetails> Call_StoreOfferBlueprintLibrary_GetPriceDetails(void* self, FOnlineStorePhoenixOffer& StoreOffer) {
    Params::StoreOfferBlueprintLibrary_GetPriceDetails p{};
    p.StoreOffer = StoreOffer;
    if (!Runtime::Exec(self, "StoreOfferBlueprintLibrary", "GetPriceDetails", &p, (unsigned)sizeof(p))) return {};
    StoreOffer = p.StoreOffer;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
