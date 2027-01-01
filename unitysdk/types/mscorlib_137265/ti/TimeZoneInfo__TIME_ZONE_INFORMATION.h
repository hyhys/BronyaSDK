#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeZoneInfo__SYSTEMTIME.h"

namespace System {
namespace offsets {
struct TimeZoneInfo__TIME_ZONE_INFORMATION_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 347u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Bias = 0x0u;
    static constexpr ::std::size_t kField_StandardName = 0x8u;
    static constexpr ::std::size_t kField_StandardDate = 0x10u;
    static constexpr ::std::size_t kField_StandardBias = 0x20u;
    static constexpr ::std::size_t kField_DaylightName = 0x28u;
    static constexpr ::std::size_t kField_DaylightDate = 0x30u;
    static constexpr ::std::size_t kField_DaylightBias = 0x40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeZoneInfo__TIME_ZONE_INFORMATION_TypeDefinitionIndex = 347u;
#pragma pack(push, 1)
struct TimeZoneInfo__TIME_ZONE_INFORMATION {
    ::System::Int32 Bias; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* StandardName; // 0x8
    ::System::TimeZoneInfo__SYSTEMTIME StandardDate; // 0x10
    ::System::Int32 StandardBias; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* DaylightName; // 0x28
    ::System::TimeZoneInfo__SYSTEMTIME DaylightDate; // 0x30
    ::System::Int32 DaylightBias; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeZoneInfo__TIME_ZONE_INFORMATION) == 0x48, "TimeZoneInfo__TIME_ZONE_INFORMATION size mismatch");
static_assert(offsetof(TimeZoneInfo__TIME_ZONE_INFORMATION, Bias) == 0x0, "TimeZoneInfo__TIME_ZONE_INFORMATION.Bias offset mismatch");
static_assert(offsetof(TimeZoneInfo__TIME_ZONE_INFORMATION, StandardName) == 0x8, "TimeZoneInfo__TIME_ZONE_INFORMATION.StandardName offset mismatch");
static_assert(offsetof(TimeZoneInfo__TIME_ZONE_INFORMATION, StandardDate) == 0x10, "TimeZoneInfo__TIME_ZONE_INFORMATION.StandardDate offset mismatch");
static_assert(offsetof(TimeZoneInfo__TIME_ZONE_INFORMATION, StandardBias) == 0x20, "TimeZoneInfo__TIME_ZONE_INFORMATION.StandardBias offset mismatch");
static_assert(offsetof(TimeZoneInfo__TIME_ZONE_INFORMATION, DaylightName) == 0x28, "TimeZoneInfo__TIME_ZONE_INFORMATION.DaylightName offset mismatch");
static_assert(offsetof(TimeZoneInfo__TIME_ZONE_INFORMATION, DaylightDate) == 0x30, "TimeZoneInfo__TIME_ZONE_INFORMATION.DaylightDate offset mismatch");
static_assert(offsetof(TimeZoneInfo__TIME_ZONE_INFORMATION, DaylightBias) == 0x40, "TimeZoneInfo__TIME_ZONE_INFORMATION.DaylightBias offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
