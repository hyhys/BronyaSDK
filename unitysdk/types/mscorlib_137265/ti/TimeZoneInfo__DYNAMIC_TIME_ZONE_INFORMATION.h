#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeZoneInfo__TIME_ZONE_INFORMATION.h"

namespace System {
namespace offsets {
struct TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 348u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TZI = 0x0u;
    static constexpr ::std::size_t kField_TimeZoneKeyName = 0x48u;
    static constexpr ::std::size_t kField_DynamicDaylightTimeDisabled = 0x50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION_TypeDefinitionIndex = 348u;
#pragma pack(push, 1)
struct TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION {
    ::System::TimeZoneInfo__TIME_ZONE_INFORMATION TZI; // 0x0
    ::System::String* TimeZoneKeyName; // 0x48
    ::System::Byte DynamicDaylightTimeDisabled; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION) == 0x58, "TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION size mismatch");
static_assert(offsetof(TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION, TZI) == 0x0, "TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION.TZI offset mismatch");
static_assert(offsetof(TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION, TimeZoneKeyName) == 0x48, "TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION.TimeZoneKeyName offset mismatch");
static_assert(offsetof(TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION, DynamicDaylightTimeDisabled) == 0x50, "TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION.DynamicDaylightTimeDisabled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
