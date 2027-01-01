#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Principal {
namespace offsets {
struct TokenImpersonationLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 987u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TokenImpersonationLevel : ::System::Int32 {
    Anonymous = 1,
    Delegation = 4,
    Identification = 2,
    Impersonation = 3,
    None = 0,
};
static_assert(sizeof(TokenImpersonationLevel) == 0x4, "TokenImpersonationLevel enum size mismatch");
} // namespace System::Security::Principal
