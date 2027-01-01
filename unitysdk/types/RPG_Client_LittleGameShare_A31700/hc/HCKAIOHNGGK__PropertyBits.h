#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HCKAIOHNGGK__PropertyBits_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38811u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HCKAIOHNGGK__PropertyBits : ::System::Int32 {
    IRREPLACE = 1,
    DYNAMIC_DISABLE_REVIVE = 2,
    DROPPED = 4,
};
static_assert(sizeof(HCKAIOHNGGK__PropertyBits) == 0x4, "HCKAIOHNGGK__PropertyBits enum size mismatch");
