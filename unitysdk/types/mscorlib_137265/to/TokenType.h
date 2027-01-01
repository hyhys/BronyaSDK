#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct TokenType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 266u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TokenType : ::System::Int32 {
    NumberToken = 1,
    YearNumberToken = 2,
    Am = 3,
    Pm = 4,
    MonthToken = 5,
    EndOfString = 6,
    DayOfWeekToken = 7,
    TimeZoneToken = 8,
    EraToken = 9,
    DateWordToken = 10,
    UnknownToken = 11,
    HebrewNumber = 12,
    JapaneseEraToken = 13,
    TEraToken = 14,
    IgnorableSymbol = 15,
    SEP_Unk = 256,
    SEP_End = 512,
    SEP_Space = 768,
    SEP_Am = 1024,
    SEP_Pm = 1280,
    SEP_Date = 1536,
    SEP_Time = 1792,
    SEP_YearSuff = 2048,
    SEP_MonthSuff = 2304,
    SEP_DaySuff = 2560,
    SEP_HourSuff = 2816,
    SEP_MinuteSuff = 3072,
    SEP_SecondSuff = 3328,
    SEP_LocalTimeMark = 3584,
    SEP_DateOrOffset = 3840,
    RegularTokenMask = 255,
    SeparatorTokenMask = 65280,
};
static_assert(sizeof(TokenType) == 0x4, "TokenType enum size mismatch");
} // namespace System
