#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct UriHostNameType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2476u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UriHostNameType : ::System::Int32 {
    Unknown = 0,
    Basic = 1,
    Dns = 2,
    IPv4 = 3,
    IPv6 = 4,
};
static_assert(sizeof(UriHostNameType) == 0x4, "UriHostNameType enum size mismatch");
} // namespace System
