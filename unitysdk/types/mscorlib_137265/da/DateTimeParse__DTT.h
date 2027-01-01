#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct DateTimeParse__DTT_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 254u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DateTimeParse__DTT : ::System::Int32 {
    End = 0,
    NumEnd = 1,
    NumAmpm = 2,
    NumSpace = 3,
    NumDatesep = 4,
    NumTimesep = 5,
    MonthEnd = 6,
    MonthSpace = 7,
    MonthDatesep = 8,
    NumDatesuff = 9,
    NumTimesuff = 10,
    DayOfWeek = 11,
    YearSpace = 12,
    YearDateSep = 13,
    YearEnd = 14,
    TimeZone = 15,
    Era = 16,
    NumUTCTimeMark = 17,
    Unk = 18,
    NumLocalTimeMark = 19,
    Max = 20,
};
static_assert(sizeof(DateTimeParse__DTT) == 0x4, "DateTimeParse__DTT enum size mismatch");
} // namespace System
