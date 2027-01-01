#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::NetworkInformation {
namespace offsets {
struct NetBiosNodeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2937u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NetBiosNodeType : ::System::Int32 {
    Unknown = 0,
    Broadcast = 1,
    Peer2Peer = 2,
    Mixed = 4,
    Hybrid = 8,
};
static_assert(sizeof(NetBiosNodeType) == 0x4, "NetBiosNodeType enum size mismatch");
} // namespace System::Net::NetworkInformation
