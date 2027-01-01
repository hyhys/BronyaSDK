#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Globalization {
namespace offsets {
struct DateTimeFormatInfoScanner__FoundDatePattern_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 747u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DateTimeFormatInfoScanner__FoundDatePattern : ::System::Int32 {
    None = 0,
    FoundYearPatternFlag = 1,
    FoundMonthPatternFlag = 2,
    FoundDayPatternFlag = 4,
    FoundYMDPatternFlag = 7,
};
static_assert(sizeof(DateTimeFormatInfoScanner__FoundDatePattern) == 0x4, "DateTimeFormatInfoScanner__FoundDatePattern enum size mismatch");
} // namespace System::Globalization
