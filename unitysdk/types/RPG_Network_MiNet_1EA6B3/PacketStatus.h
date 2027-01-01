#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PacketStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45724u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PacketStatus : ::System::Int32 {
    PACKET_CORRECT = 1,
    PACKET_NOT_COMPLETE = 2,
    PACKET_NOT_CORRECT = 3,
};
static_assert(sizeof(PacketStatus) == 0x4, "PacketStatus enum size mismatch");
} // namespace RPG::Client
