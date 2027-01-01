#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LoginPanelFunction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63701u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoginPanelFunction : ::System::Int32 {
    Notice = 2,
    ResCheck = 4,
    Language = 8,
    CustomerService = 16,
    Login = 32,
    Qrcode = 64,
    DevLogin = 128,
    PSRule = 256,
    Feedback = 512,
    Logout = 1024,
    Exit = 2048,
};
static_assert(sizeof(LoginPanelFunction) == 0x4, "LoginPanelFunction enum size mismatch");
} // namespace RPG::Client
