// Dauntless 1.14.7 — package banner_bpi 的函数调用层（P0b 补充，见 gen_noargs_p0b.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "banner_bpi_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_banner_bpi_C_DisableBannerVFX(void* self) {
    Runtime::Exec(self, "banner_bpi_C", "DisableBannerVFX", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
