#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Globalization {
namespace offsets {
struct FORMATFLAGS_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 744u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FORMATFLAGS : ::System::Int32 {
    None = 0,
    UseGenitiveMonth = 1,
    UseLeapYearMonth = 2,
    UseSpacesInMonthNames = 4,
    UseHebrewParsing = 8,
    UseSpacesInDayNames = 16,
    UseDigitPrefixInTokens = 32,
};
static_assert(sizeof(FORMATFLAGS) == 0x4, "FORMATFLAGS enum size mismatch");
} // namespace System::Globalization
