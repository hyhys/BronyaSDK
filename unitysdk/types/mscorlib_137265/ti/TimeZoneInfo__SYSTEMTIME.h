#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct TimeZoneInfo__SYSTEMTIME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 346u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_wYear = 0x0u;
    static constexpr ::std::size_t kField_wMonth = 0x2u;
    static constexpr ::std::size_t kField_wDayOfWeek = 0x4u;
    static constexpr ::std::size_t kField_wDay = 0x6u;
    static constexpr ::std::size_t kField_wHour = 0x8u;
    static constexpr ::std::size_t kField_wMinute = 0xAu;
    static constexpr ::std::size_t kField_wSecond = 0xCu;
    static constexpr ::std::size_t kField_wMilliseconds = 0xEu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeZoneInfo__SYSTEMTIME_TypeDefinitionIndex = 346u;
#pragma pack(push, 1)
struct TimeZoneInfo__SYSTEMTIME {
    ::System::UInt16 wYear; // 0x0
    ::System::UInt16 wMonth; // 0x2
    ::System::UInt16 wDayOfWeek; // 0x4
    ::System::UInt16 wDay; // 0x6
    ::System::UInt16 wHour; // 0x8
    ::System::UInt16 wMinute; // 0xA
    ::System::UInt16 wSecond; // 0xC
    ::System::UInt16 wMilliseconds; // 0xE
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeZoneInfo__SYSTEMTIME) == 0x10, "TimeZoneInfo__SYSTEMTIME size mismatch");
static_assert(offsetof(TimeZoneInfo__SYSTEMTIME, wYear) == 0x0, "TimeZoneInfo__SYSTEMTIME.wYear offset mismatch");
static_assert(offsetof(TimeZoneInfo__SYSTEMTIME, wMonth) == 0x2, "TimeZoneInfo__SYSTEMTIME.wMonth offset mismatch");
static_assert(offsetof(TimeZoneInfo__SYSTEMTIME, wDayOfWeek) == 0x4, "TimeZoneInfo__SYSTEMTIME.wDayOfWeek offset mismatch");
static_assert(offsetof(TimeZoneInfo__SYSTEMTIME, wDay) == 0x6, "TimeZoneInfo__SYSTEMTIME.wDay offset mismatch");
static_assert(offsetof(TimeZoneInfo__SYSTEMTIME, wHour) == 0x8, "TimeZoneInfo__SYSTEMTIME.wHour offset mismatch");
static_assert(offsetof(TimeZoneInfo__SYSTEMTIME, wMinute) == 0xA, "TimeZoneInfo__SYSTEMTIME.wMinute offset mismatch");
static_assert(offsetof(TimeZoneInfo__SYSTEMTIME, wSecond) == 0xC, "TimeZoneInfo__SYSTEMTIME.wSecond offset mismatch");
static_assert(offsetof(TimeZoneInfo__SYSTEMTIME, wMilliseconds) == 0xE, "TimeZoneInfo__SYSTEMTIME.wMilliseconds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
