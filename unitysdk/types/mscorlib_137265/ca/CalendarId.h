#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Globalization {
namespace offsets {
struct CalendarId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 745u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CalendarId : ::System::UInt16 {
    GREGORIAN = 1u,
    GREGORIAN_US = 2u,
    JAPAN = 3u,
    TAIWAN = 4u,
    KOREA = 5u,
    HIJRI = 6u,
    THAI = 7u,
    HEBREW = 8u,
    GREGORIAN_ME_FRENCH = 9u,
    GREGORIAN_ARABIC = 10u,
    GREGORIAN_XLIT_ENGLISH = 11u,
    GREGORIAN_XLIT_FRENCH = 12u,
    JULIAN = 13u,
    JAPANESELUNISOLAR = 14u,
    CHINESELUNISOLAR = 15u,
    SAKA = 16u,
    LUNAR_ETO_CHN = 17u,
    LUNAR_ETO_KOR = 18u,
    LUNAR_ETO_ROKUYOU = 19u,
    KOREANLUNISOLAR = 20u,
    TAIWANLUNISOLAR = 21u,
    PERSIAN = 22u,
    UMALQURA = 23u,
    LAST_CALENDAR = 23u,
};
static_assert(sizeof(CalendarId) == 0x2, "CalendarId enum size mismatch");
} // namespace System::Globalization
