#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct TimeZoneInfoOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 342u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeZoneInfoOptions : ::System::Int32 {
    None = 1,
    NoThrowOnInvalidTime = 2,
};
static_assert(sizeof(TimeZoneInfoOptions) == 0x4, "TimeZoneInfoOptions enum size mismatch");
} // namespace System
