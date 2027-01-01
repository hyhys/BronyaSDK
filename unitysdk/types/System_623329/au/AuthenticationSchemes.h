#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct AuthenticationSchemes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2725u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AuthenticationSchemes : ::System::Int32 {
    None = 0,
    Digest = 1,
    Negotiate = 2,
    Ntlm = 4,
    Basic = 8,
    Anonymous = 32768,
    IntegratedWindowsAuthentication = 6,
};
static_assert(sizeof(AuthenticationSchemes) == 0x4, "AuthenticationSchemes enum size mismatch");
} // namespace System::Net
