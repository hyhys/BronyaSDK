#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::Sockets {
namespace offsets {
struct SocketAsyncOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2907u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SocketAsyncOperation : ::System::Int32 {
    None = 0,
    Accept = 1,
    Connect = 2,
    Disconnect = 3,
    Receive = 4,
    ReceiveFrom = 5,
    ReceiveMessageFrom = 6,
    Send = 7,
    SendPackets = 8,
    SendTo = 9,
};
static_assert(sizeof(SocketAsyncOperation) == 0x4, "SocketAsyncOperation enum size mismatch");
} // namespace System::Net::Sockets
