#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::Sockets {
namespace offsets {
struct SocketOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2921u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SocketOperation : ::System::Int32 {
    Accept = 0,
    Connect = 1,
    Receive = 2,
    ReceiveFrom = 3,
    Send = 4,
    SendTo = 5,
    RecvJustCallback = 6,
    SendJustCallback = 7,
    Disconnect = 8,
    AcceptReceive = 9,
    ReceiveGeneric = 10,
    SendGeneric = 11,
};
static_assert(sizeof(SocketOperation) == 0x4, "SocketOperation enum size mismatch");
} // namespace System::Net::Sockets
