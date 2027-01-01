#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Authentication::ExtendedProtection {
namespace offsets {
struct PolicyEnforcement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2673u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PolicyEnforcement : ::System::Int32 {
    Never = 0,
    WhenSupported = 1,
    Always = 2,
};
static_assert(sizeof(PolicyEnforcement) == 0x4, "PolicyEnforcement enum size mismatch");
} // namespace System::Security::Authentication::ExtendedProtection
