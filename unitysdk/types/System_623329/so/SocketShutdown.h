#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::Sockets {
namespace offsets {
struct SocketShutdown_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2912u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SocketShutdown : ::System::Int32 {
    Receive = 0,
    Send = 1,
    Both = 2,
};
static_assert(sizeof(SocketShutdown) == 0x4, "SocketShutdown enum size mismatch");
} // namespace System::Net::Sockets
