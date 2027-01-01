#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct Win32Dll__PROCESS_MEMORY_COUNTERS_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7997u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cb = 0x0u;
    static constexpr ::std::size_t kField_PageFaultCount = 0x4u;
    static constexpr ::std::size_t kField_PeakWorkingSetSize = 0x8u;
    static constexpr ::std::size_t kField_WorkingSetSize = 0x10u;
    static constexpr ::std::size_t kField_QuotaPeakPagedPoolUsage = 0x18u;
    static constexpr ::std::size_t kField_QuotaPagedPoolUsage = 0x20u;
    static constexpr ::std::size_t kField_QuotaPeakNonPagedPoolUsage = 0x28u;
    static constexpr ::std::size_t kField_QuotaNonPagedPoolUsage = 0x30u;
    static constexpr ::std::size_t kField_PagefileUsage = 0x38u;
    static constexpr ::std::size_t kField_PeakPagefileUsage = 0x40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Win32Dll__PROCESS_MEMORY_COUNTERS_TypeDefinitionIndex = 7997u;
#pragma pack(push, 1)
struct Win32Dll__PROCESS_MEMORY_COUNTERS {
    ::System::UInt32 cb; // 0x0
    ::System::UInt32 PageFaultCount; // 0x4
    ::System::IntPtr PeakWorkingSetSize; // 0x8
    ::System::IntPtr WorkingSetSize; // 0x10
    ::System::IntPtr QuotaPeakPagedPoolUsage; // 0x18
    ::System::IntPtr QuotaPagedPoolUsage; // 0x20
    ::System::IntPtr QuotaPeakNonPagedPoolUsage; // 0x28
    ::System::IntPtr QuotaNonPagedPoolUsage; // 0x30
    ::System::IntPtr PagefileUsage; // 0x38
    ::System::IntPtr PeakPagefileUsage; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Win32Dll__PROCESS_MEMORY_COUNTERS) == 0x48, "Win32Dll__PROCESS_MEMORY_COUNTERS size mismatch");
static_assert(offsetof(Win32Dll__PROCESS_MEMORY_COUNTERS, cb) == 0x0, "Win32Dll__PROCESS_MEMORY_COUNTERS.cb offset mismatch");
static_assert(offsetof(Win32Dll__PROCESS_MEMORY_COUNTERS, PageFaultCount) == 0x4, "Win32Dll__PROCESS_MEMORY_COUNTERS.PageFaultCount offset mismatch");
static_assert(offsetof(Win32Dll__PROCESS_MEMORY_COUNTERS, PeakWorkingSetSize) == 0x8, "Win32Dll__PROCESS_MEMORY_COUNTERS.PeakWorkingSetSize offset mismatch");
static_assert(offsetof(Win32Dll__PROCESS_MEMORY_COUNTERS, WorkingSetSize) == 0x10, "Win32Dll__PROCESS_MEMORY_COUNTERS.WorkingSetSize offset mismatch");
static_assert(offsetof(Win32Dll__PROCESS_MEMORY_COUNTERS, QuotaPeakPagedPoolUsage) == 0x18, "Win32Dll__PROCESS_MEMORY_COUNTERS.QuotaPeakPagedPoolUsage offset mismatch");
static_assert(offsetof(Win32Dll__PROCESS_MEMORY_COUNTERS, QuotaPagedPoolUsage) == 0x20, "Win32Dll__PROCESS_MEMORY_COUNTERS.QuotaPagedPoolUsage offset mismatch");
static_assert(offsetof(Win32Dll__PROCESS_MEMORY_COUNTERS, QuotaPeakNonPagedPoolUsage) == 0x28, "Win32Dll__PROCESS_MEMORY_COUNTERS.QuotaPeakNonPagedPoolUsage offset mismatch");
static_assert(offsetof(Win32Dll__PROCESS_MEMORY_COUNTERS, QuotaNonPagedPoolUsage) == 0x30, "Win32Dll__PROCESS_MEMORY_COUNTERS.QuotaNonPagedPoolUsage offset mismatch");
static_assert(offsetof(Win32Dll__PROCESS_MEMORY_COUNTERS, PagefileUsage) == 0x38, "Win32Dll__PROCESS_MEMORY_COUNTERS.PagefileUsage offset mismatch");
static_assert(offsetof(Win32Dll__PROCESS_MEMORY_COUNTERS, PeakPagefileUsage) == 0x40, "Win32Dll__PROCESS_MEMORY_COUNTERS.PeakPagefileUsage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
