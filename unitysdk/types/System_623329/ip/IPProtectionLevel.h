#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::Sockets {
namespace offsets {
struct IPProtectionLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2896u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IPProtectionLevel : ::System::Int32 {
    Unspecified = -1,
    Unrestricted = 10,
    EdgeRestricted = 20,
    Restricted = 30,
};
static_assert(sizeof(IPProtectionLevel) == 0x4, "IPProtectionLevel enum size mismatch");
} // namespace System::Net::Sockets
