// Dauntless 1.14.7 — package ui_function_library 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ui_function_library_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ui_function_library_C_ReplaceToken(void* self, FName Token, struct PlayerController* PlayerController, bool UsingGamepad, struct Object* WorldContext, FString& Substitution, bool& UseSubstitution) {
    Params::ui_function_library_C_ReplaceToken p{};
    p.Token = Token;
    p.PlayerController_ = PlayerController;
    p.UsingGamepad = UsingGamepad;
    p.__WorldContext = WorldContext;
    p.Substitution = Substitution;
    p.UseSubstitution = UseSubstitution;
    if (!Runtime::Exec(self, "ui_function_library_C", "ReplaceToken", &p, (unsigned)sizeof(p))) return;
    Substitution = p.Substitution;
    UseSubstitution = p.UseSubstitution;
}

} // namespace Call
} // namespace CndaunTless
