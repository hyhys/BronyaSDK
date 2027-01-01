#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools {
namespace offsets {
struct Device__ProcessMemoryCounters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48791u;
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

inline static constexpr ::std::uint32_t Device__ProcessMemoryCounters_TypeDefinitionIndex = 48791u;
#pragma pack(push, 1)
struct Device__ProcessMemoryCounters {
    ::System::Int32 cb; // 0x0
    ::System::Int32 PageFaultCount; // 0x4
    ::System::UInt64 PeakWorkingSetSize; // 0x8
    ::System::UInt64 WorkingSetSize; // 0x10
    ::System::UInt64 QuotaPeakPagedPoolUsage; // 0x18
    ::System::UInt64 QuotaPagedPoolUsage; // 0x20
    ::System::UInt64 QuotaPeakNonPagedPoolUsage; // 0x28
    ::System::UInt64 QuotaNonPagedPoolUsage; // 0x30
    ::System::UInt64 PagefileUsage; // 0x38
    ::System::UInt64 PeakPagefileUsage; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Device__ProcessMemoryCounters) == 0x48, "Device__ProcessMemoryCounters size mismatch");
static_assert(offsetof(Device__ProcessMemoryCounters, cb) == 0x0, "Device__ProcessMemoryCounters.cb offset mismatch");
static_assert(offsetof(Device__ProcessMemoryCounters, PageFaultCount) == 0x4, "Device__ProcessMemoryCounters.PageFaultCount offset mismatch");
static_assert(offsetof(Device__ProcessMemoryCounters, PeakWorkingSetSize) == 0x8, "Device__ProcessMemoryCounters.PeakWorkingSetSize offset mismatch");
static_assert(offsetof(Device__ProcessMemoryCounters, WorkingSetSize) == 0x10, "Device__ProcessMemoryCounters.WorkingSetSize offset mismatch");
static_assert(offsetof(Device__ProcessMemoryCounters, QuotaPeakPagedPoolUsage) == 0x18, "Device__ProcessMemoryCounters.QuotaPeakPagedPoolUsage offset mismatch");
static_assert(offsetof(Device__ProcessMemoryCounters, QuotaPagedPoolUsage) == 0x20, "Device__ProcessMemoryCounters.QuotaPagedPoolUsage offset mismatch");
static_assert(offsetof(Device__ProcessMemoryCounters, QuotaPeakNonPagedPoolUsage) == 0x28, "Device__ProcessMemoryCounters.QuotaPeakNonPagedPoolUsage offset mismatch");
static_assert(offsetof(Device__ProcessMemoryCounters, QuotaNonPagedPoolUsage) == 0x30, "Device__ProcessMemoryCounters.QuotaNonPagedPoolUsage offset mismatch");
static_assert(offsetof(Device__ProcessMemoryCounters, PagefileUsage) == 0x38, "Device__ProcessMemoryCounters.PagefileUsage offset mismatch");
static_assert(offsetof(Device__ProcessMemoryCounters, PeakPagefileUsage) == 0x40, "Device__ProcessMemoryCounters.PeakPagefileUsage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools
