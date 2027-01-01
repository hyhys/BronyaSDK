#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::NetworkInformation {
namespace offsets {
struct LinuxArpHardware_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2951u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LinuxArpHardware : ::System::Int32 {
    ETHER = 1,
    EETHER = 2,
    PRONET = 4,
    ATM = 19,
    SLIP = 256,
    CSLIP = 257,
    SLIP6 = 258,
    CSLIP6 = 259,
    PPP = 512,
    LOOPBACK = 772,
    FDDI = 774,
    TUNNEL = 768,
    TUNNEL6 = 769,
    SIT = 776,
    IPDDP = 777,
    IPGRE = 778,
    IP6GRE = 823,
};
static_assert(sizeof(LinuxArpHardware) == 0x4, "LinuxArpHardware enum size mismatch");
} // namespace System::Net::NetworkInformation
