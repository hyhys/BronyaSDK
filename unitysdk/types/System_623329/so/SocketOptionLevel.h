#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::Sockets {
namespace offsets {
struct SocketOptionLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2910u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SocketOptionLevel : ::System::Int32 {
    Socket = 65535,
    IP = 0,
    IPv6 = 41,
    Tcp = 6,
    Udp = 17,
};
static_assert(sizeof(SocketOptionLevel) == 0x4, "SocketOptionLevel enum size mismatch");
} // namespace System::Net::Sockets
