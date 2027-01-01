#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::NetworkInformation {
namespace offsets {
struct MacOsArpHardware_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2952u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MacOsArpHardware : ::System::Int32 {
    ETHER = 6,
    ATM = 37,
    SLIP = 28,
    PPP = 23,
    LOOPBACK = 24,
    FDDI = 15,
};
static_assert(sizeof(MacOsArpHardware) == 0x4, "MacOsArpHardware enum size mismatch");
} // namespace System::Net::NetworkInformation
