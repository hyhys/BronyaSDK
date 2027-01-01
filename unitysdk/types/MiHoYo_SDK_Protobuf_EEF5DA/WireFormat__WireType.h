#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Protobuf {
namespace offsets {
struct WireFormat__WireType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37421u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WireFormat__WireType : ::System::UInt32 {
    Varint = 0u,
    Fixed64 = 1u,
    LengthDelimited = 2u,
    StartGroup = 3u,
    EndGroup = 4u,
    Fixed32 = 5u,
};
static_assert(sizeof(WireFormat__WireType) == 0x4, "WireFormat__WireType enum size mismatch");
} // namespace MiHoYo::SDK::Protobuf
