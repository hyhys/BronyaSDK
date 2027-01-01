#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IPVersion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45728u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IPVersion : ::System::Int32 {
    None = 0,
    IPv4 = 1,
    IPv6 = 2,
};
static_assert(sizeof(IPVersion) == 0x4, "IPVersion enum size mismatch");
} // namespace RPG::Client
