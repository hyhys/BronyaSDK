#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct Common__CpuUsage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41771u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_last = 0x0u;
    static constexpr ::std::size_t kField_average = 0x4u;
    static constexpr ::std::size_t kField_peak = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Common__CpuUsage_TypeDefinitionIndex = 41771u;
#pragma pack(push, 1)
struct Common__CpuUsage {
    ::System::Single last; // 0x0
    ::System::Single average; // 0x4
    ::System::Single peak; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Common__CpuUsage) == 0xC, "Common__CpuUsage size mismatch");
static_assert(offsetof(Common__CpuUsage, last) == 0x0, "Common__CpuUsage.last offset mismatch");
static_assert(offsetof(Common__CpuUsage, average) == 0x4, "Common__CpuUsage.average offset mismatch");
static_assert(offsetof(Common__CpuUsage, peak) == 0x8, "Common__CpuUsage.peak offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
