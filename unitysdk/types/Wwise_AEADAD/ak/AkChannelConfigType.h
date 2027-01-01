#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkChannelConfigType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46630u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkChannelConfigType : ::System::Int32 {
    AK_ChannelConfigType_Anonymous = 0,
    AK_ChannelConfigType_Standard = 1,
    AK_ChannelConfigType_Ambisonic = 2,
};
static_assert(sizeof(AkChannelConfigType) == 0x4, "AkChannelConfigType enum size mismatch");
