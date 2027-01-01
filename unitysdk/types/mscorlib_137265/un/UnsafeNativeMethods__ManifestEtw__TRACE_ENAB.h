#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Microsoft::Win32 {
namespace offsets {
struct UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 100u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsEnabled = 0x0u;
    static constexpr ::std::size_t kField_Level = 0x4u;
    static constexpr ::std::size_t kField_Reserved1 = 0x5u;
    static constexpr ::std::size_t kField_LoggerId = 0x6u;
    static constexpr ::std::size_t kField_EnableProperty = 0x8u;
    static constexpr ::std::size_t kField_Reserved2 = 0xCu;
    static constexpr ::std::size_t kField_MatchAnyKeyword = 0x10u;
    static constexpr ::std::size_t kField_MatchAllKeyword = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO_TypeDefinitionIndex = 100u;
#pragma pack(push, 1)
struct UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO {
    ::System::Int32 IsEnabled; // 0x0
    ::System::Byte Level; // 0x4
    ::System::Byte Reserved1; // 0x5
    ::System::UInt16 LoggerId; // 0x6
    ::System::Int32 EnableProperty; // 0x8
    ::System::Int32 Reserved2; // 0xC
    ::System::Int64 MatchAnyKeyword; // 0x10
    ::System::Int64 MatchAllKeyword; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO) == 0x20, "UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO size mismatch");
static_assert(offsetof(UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO, IsEnabled) == 0x0, "UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO.IsEnabled offset mismatch");
static_assert(offsetof(UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO, Level) == 0x4, "UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO.Level offset mismatch");
static_assert(offsetof(UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO, Reserved1) == 0x5, "UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO.Reserved1 offset mismatch");
static_assert(offsetof(UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO, LoggerId) == 0x6, "UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO.LoggerId offset mismatch");
static_assert(offsetof(UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO, EnableProperty) == 0x8, "UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO.EnableProperty offset mismatch");
static_assert(offsetof(UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO, Reserved2) == 0xC, "UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO.Reserved2 offset mismatch");
static_assert(offsetof(UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO, MatchAnyKeyword) == 0x10, "UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO.MatchAnyKeyword offset mismatch");
static_assert(offsetof(UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO, MatchAllKeyword) == 0x18, "UnsafeNativeMethods__ManifestEtw__TRACE_ENABLE_INFO.MatchAllKeyword offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Win32
