#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Globalization {
namespace offsets {
struct DateTimeFormatFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 741u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DateTimeFormatFlags : ::System::Int32 {
    None = 0,
    UseGenitiveMonth = 1,
    UseLeapYearMonth = 2,
    UseSpacesInMonthNames = 4,
    UseHebrewRule = 8,
    UseSpacesInDayNames = 16,
    UseDigitPrefixInTokens = 32,
    NotInitialized = -1,
};
static_assert(sizeof(DateTimeFormatFlags) == 0x4, "DateTimeFormatFlags enum size mismatch");
} // namespace System::Globalization
