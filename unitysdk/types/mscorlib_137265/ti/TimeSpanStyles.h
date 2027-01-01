#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Globalization {
namespace offsets {
struct TimeSpanStyles_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 770u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeSpanStyles : ::System::Int32 {
    None = 0,
    AssumeNegative = 1,
};
static_assert(sizeof(TimeSpanStyles) == 0x4, "TimeSpanStyles enum size mismatch");
} // namespace System::Globalization
