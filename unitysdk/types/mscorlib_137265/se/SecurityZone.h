#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security {
namespace offsets {
struct SecurityZone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 954u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SecurityZone : ::System::Int32 {
    MyComputer = 0,
    Intranet = 1,
    Trusted = 2,
    Internet = 3,
    Untrusted = 4,
    NoZone = -1,
};
static_assert(sizeof(SecurityZone) == 0x4, "SecurityZone enum size mismatch");
} // namespace System::Security
