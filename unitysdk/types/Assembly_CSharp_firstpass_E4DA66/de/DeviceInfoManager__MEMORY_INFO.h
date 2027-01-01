#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct DeviceInfoManager__MEMORY_INFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48332u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dwLength = 0x0u;
    static constexpr ::std::size_t kField_dwMemoryLoad = 0x4u;
    static constexpr ::std::size_t kField_dwTotalPhys = 0x8u;
    static constexpr ::std::size_t kField_dwAvailPhys = 0x10u;
    static constexpr ::std::size_t kField_dwTotalPageFile = 0x18u;
    static constexpr ::std::size_t kField_dwAvailPageFile = 0x20u;
    static constexpr ::std::size_t kField_dwTotalVirtual = 0x28u;
    static constexpr ::std::size_t kField_dwAvailVirtual = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeviceInfoManager__MEMORY_INFO_TypeDefinitionIndex = 48332u;
#pragma pack(push, 1)
struct DeviceInfoManager__MEMORY_INFO {
    ::System::UInt32 dwLength; // 0x0
    ::System::UInt32 dwMemoryLoad; // 0x4
    ::System::UInt64 dwTotalPhys; // 0x8
    ::System::UInt64 dwAvailPhys; // 0x10
    ::System::UInt64 dwTotalPageFile; // 0x18
    ::System::UInt64 dwAvailPageFile; // 0x20
    ::System::UInt64 dwTotalVirtual; // 0x28
    ::System::UInt64 dwAvailVirtual; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeviceInfoManager__MEMORY_INFO) == 0x38, "DeviceInfoManager__MEMORY_INFO size mismatch");
static_assert(offsetof(DeviceInfoManager__MEMORY_INFO, dwLength) == 0x0, "DeviceInfoManager__MEMORY_INFO.dwLength offset mismatch");
static_assert(offsetof(DeviceInfoManager__MEMORY_INFO, dwMemoryLoad) == 0x4, "DeviceInfoManager__MEMORY_INFO.dwMemoryLoad offset mismatch");
static_assert(offsetof(DeviceInfoManager__MEMORY_INFO, dwTotalPhys) == 0x8, "DeviceInfoManager__MEMORY_INFO.dwTotalPhys offset mismatch");
static_assert(offsetof(DeviceInfoManager__MEMORY_INFO, dwAvailPhys) == 0x10, "DeviceInfoManager__MEMORY_INFO.dwAvailPhys offset mismatch");
static_assert(offsetof(DeviceInfoManager__MEMORY_INFO, dwTotalPageFile) == 0x18, "DeviceInfoManager__MEMORY_INFO.dwTotalPageFile offset mismatch");
static_assert(offsetof(DeviceInfoManager__MEMORY_INFO, dwAvailPageFile) == 0x20, "DeviceInfoManager__MEMORY_INFO.dwAvailPageFile offset mismatch");
static_assert(offsetof(DeviceInfoManager__MEMORY_INFO, dwTotalVirtual) == 0x28, "DeviceInfoManager__MEMORY_INFO.dwTotalVirtual offset mismatch");
static_assert(offsetof(DeviceInfoManager__MEMORY_INFO, dwAvailVirtual) == 0x30, "DeviceInfoManager__MEMORY_INFO.dwAvailVirtual offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
