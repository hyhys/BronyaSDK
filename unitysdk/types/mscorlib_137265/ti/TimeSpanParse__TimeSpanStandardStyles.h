#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Globalization {
namespace offsets {
struct TimeSpanParse__TimeSpanStandardStyles_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 774u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeSpanParse__TimeSpanStandardStyles : ::System::Int32 {
    None = 0,
    Invariant = 1,
    Localized = 2,
    RequireFull = 4,
    Any = 3,
};
static_assert(sizeof(TimeSpanParse__TimeSpanStandardStyles) == 0x4, "TimeSpanParse__TimeSpanStandardStyles enum size mismatch");
} // namespace System::Globalization
