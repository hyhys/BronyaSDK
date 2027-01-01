#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct LoginTokenType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8142u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoginTokenType : ::System::Int32 {
    TOKEN = 0,
    TOKEN_V2 = 1,
};
static_assert(sizeof(LoginTokenType) == 0x4, "LoginTokenType enum size mismatch");
} // namespace MiHoYo::SDK
