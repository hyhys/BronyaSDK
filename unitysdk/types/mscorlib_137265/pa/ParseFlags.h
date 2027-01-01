#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct ParseFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 263u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParseFlags : ::System::Int32 {
    HaveYear = 1,
    HaveMonth = 2,
    HaveDay = 4,
    HaveHour = 8,
    HaveMinute = 16,
    HaveSecond = 32,
    HaveTime = 64,
    HaveDate = 128,
    TimeZoneUsed = 256,
    TimeZoneUtc = 512,
    ParsedMonthName = 1024,
    CaptureOffset = 2048,
    YearDefault = 4096,
    Rfc1123Pattern = 8192,
    UtcSortPattern = 16384,
};
static_assert(sizeof(ParseFlags) == 0x4, "ParseFlags enum size mismatch");
} // namespace System
