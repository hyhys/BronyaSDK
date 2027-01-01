#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ALFKIMGCLPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34487u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ALFKIMGCLPM : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    EGFCFCBHJJP = 1,
    AALCFBOGFKP = 2,
};
static_assert(sizeof(ALFKIMGCLPM) == 0x4, "ALFKIMGCLPM enum size mismatch");
