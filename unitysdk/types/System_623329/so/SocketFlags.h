#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::Sockets {
namespace offsets {
struct SocketFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2909u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SocketFlags : ::System::Int32 {
    None = 0,
    OutOfBand = 1,
    Peek = 2,
    DontRoute = 4,
    MaxIOVectorLength = 16,
    Truncated = 256,
    ControlDataTruncated = 512,
    Broadcast = 1024,
    Multicast = 2048,
    Partial = 32768,
};
static_assert(sizeof(SocketFlags) == 0x4, "SocketFlags enum size mismatch");
} // namespace System::Net::Sockets
