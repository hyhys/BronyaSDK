#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkCommonOutputSettings__ChannelConfiguration__ChannelConfigType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46738u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkCommonOutputSettings__ChannelConfiguration__ChannelConfigType : ::System::Int32 {
    Anonymous = 0,
    Standard = 1,
    Ambisonic = 2,
};
static_assert(sizeof(AkCommonOutputSettings__ChannelConfiguration__ChannelConfigType) == 0x4, "AkCommonOutputSettings__ChannelConfiguration__ChannelConfigType enum size mismatch");
