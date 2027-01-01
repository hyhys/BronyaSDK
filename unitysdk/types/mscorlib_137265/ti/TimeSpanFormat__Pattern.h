#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Globalization {
namespace offsets {
struct TimeSpanFormat__Pattern_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 768u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeSpanFormat__Pattern : ::System::Int32 {
    None = 0,
    Minimum = 1,
    Full = 2,
};
static_assert(sizeof(TimeSpanFormat__Pattern) == 0x4, "TimeSpanFormat__Pattern enum size mismatch");
} // namespace System::Globalization
