// Dauntless 1.14.7 — package bpi_EquipmentVendor_Widget 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "bpi_EquipmentVendor_Widget_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_bpi_EquipmentVendor_Widget_C_Setup_Vendor(void* self, TScriptInterface<IInterface> Vendor_NPC) {
    Params::bpi_EquipmentVendor_Widget_C_Setup_Vendor p{};
    p.Vendor_NPC = Vendor_NPC;
    if (!Runtime::Exec(self, "bpi_EquipmentVendor_Widget_C", "Setup Vendor", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
