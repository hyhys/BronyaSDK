#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::Security {
namespace offsets {
struct AuthenticationLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2923u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AuthenticationLevel : ::System::Int32 {
    None = 0,
    MutualAuthRequested = 1,
    MutualAuthRequired = 2,
};
static_assert(sizeof(AuthenticationLevel) == 0x4, "AuthenticationLevel enum size mismatch");
} // namespace System::Net::Security
