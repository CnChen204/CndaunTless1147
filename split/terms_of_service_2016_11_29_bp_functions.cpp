// Dauntless 1.14.7 — package terms_of_service_2016_11_29_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "terms_of_service_2016_11_29_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_terms_of_service_2016_11_29_bp_C_GetSonyTermsOfService(void* self, FText& Terms) {
    Params::terms_of_service_2016_11_29_bp_C_GetSonyTermsOfService p{};
    p.Terms = Terms;
    if (!Runtime::Exec(self, "terms_of_service_2016_11_29_bp_C", "GetSonyTermsOfService", &p, (unsigned)sizeof(p))) return;
    Terms = p.Terms;
}

void Call_terms_of_service_2016_11_29_bp_C_GetSonyTermsOfServiceForLanguage(void* self, FString LanguageCode, FText& PS4Terms, bool& NotFound) {
    Params::terms_of_service_2016_11_29_bp_C_GetSonyTermsOfServiceForLanguage p{};
    p.LanguageCode = LanguageCode;
    p.PS4Terms = PS4Terms;
    p.NotFound = NotFound;
    if (!Runtime::Exec(self, "terms_of_service_2016_11_29_bp_C", "GetSonyTermsOfServiceForLanguage", &p, (unsigned)sizeof(p))) return;
    PS4Terms = p.PS4Terms;
    NotFound = p.NotFound;
}

void Call_terms_of_service_2016_11_29_bp_C_GetTermsOfService(void* self, FText& TermsOfService) {
    Params::terms_of_service_2016_11_29_bp_C_GetTermsOfService p{};
    p.TermsOfService = TermsOfService;
    if (!Runtime::Exec(self, "terms_of_service_2016_11_29_bp_C", "GetTermsOfService", &p, (unsigned)sizeof(p))) return;
    TermsOfService = p.TermsOfService;
}

void Call_terms_of_service_2016_11_29_bp_C_GetVersionDate(void* self, FDateTime& NewParam) {
    Params::terms_of_service_2016_11_29_bp_C_GetVersionDate p{};
    p.NewParam = NewParam;
    if (!Runtime::Exec(self, "terms_of_service_2016_11_29_bp_C", "GetVersionDate", &p, (unsigned)sizeof(p))) return;
    NewParam = p.NewParam;
}

} // namespace Call
} // namespace CndaunTless
