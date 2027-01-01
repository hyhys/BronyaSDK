#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Globalization {
namespace offsets {
struct MonthNameStyles_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 740u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonthNameStyles : ::System::Int32 {
    Regular = 0,
    Genitive = 1,
    LeapYear = 2,
};
static_assert(sizeof(MonthNameStyles) == 0x4, "MonthNameStyles enum size mismatch");
} // namespace System::Globalization
