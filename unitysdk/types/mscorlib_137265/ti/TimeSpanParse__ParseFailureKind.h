#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Globalization {
namespace offsets {
struct TimeSpanParse__ParseFailureKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 773u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeSpanParse__ParseFailureKind : ::System::Int32 {
    None = 0,
    ArgumentNull = 1,
    Format = 2,
    FormatWithParameter = 3,
    Overflow = 4,
};
static_assert(sizeof(TimeSpanParse__ParseFailureKind) == 0x4, "TimeSpanParse__ParseFailureKind enum size mismatch");
} // namespace System::Globalization
