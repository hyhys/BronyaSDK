#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkChannelOrdering_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46632u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkChannelOrdering : ::System::Int32 {
    ChannelOrdering_Standard = 0,
    ChannelOrdering_RunTime = 1,
};
static_assert(sizeof(AkChannelOrdering) == 0x4, "AkChannelOrdering enum size mismatch");
