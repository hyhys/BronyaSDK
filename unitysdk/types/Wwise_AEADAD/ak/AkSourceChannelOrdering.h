#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkSourceChannelOrdering_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46690u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkSourceChannelOrdering : ::System::Int32 {
    SourceChannelOrdering_Standard = 0,
    SourceChannelOrdering_Film = 1,
    SourceChannelOrdering_FuMa = 2,
};
static_assert(sizeof(AkSourceChannelOrdering) == 0x4, "AkSourceChannelOrdering enum size mismatch");
