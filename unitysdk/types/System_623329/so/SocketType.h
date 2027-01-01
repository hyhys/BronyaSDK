#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::Sockets {
namespace offsets {
struct SocketType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2913u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SocketType : ::System::Int32 {
    Stream = 1,
    Dgram = 2,
    Raw = 3,
    Rdm = 4,
    Seqpacket = 5,
    Unknown = -1,
};
static_assert(sizeof(SocketType) == 0x4, "SocketType enum size mismatch");
} // namespace System::Net::Sockets
