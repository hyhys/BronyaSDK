#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::NetworkInformation {
namespace offsets {
struct NetworkInterfaceComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2933u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NetworkInterfaceComponent : ::System::Int32 {
    IPv4 = 0,
    IPv6 = 1,
};
static_assert(sizeof(NetworkInterfaceComponent) == 0x4, "NetworkInterfaceComponent enum size mismatch");
} // namespace System::Net::NetworkInformation
