#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VREvent_PerformanceTest_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40882u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_nFidelityLevel = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VREvent_PerformanceTest_t_TypeDefinitionIndex = 40882u;
#pragma pack(push, 1)
struct VREvent_PerformanceTest_t {
    ::System::UInt32 m_nFidelityLevel; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VREvent_PerformanceTest_t) == 0x4, "VREvent_PerformanceTest_t size mismatch");
static_assert(offsetof(VREvent_PerformanceTest_t, m_nFidelityLevel) == 0x0, "VREvent_PerformanceTest_t.m_nFidelityLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
