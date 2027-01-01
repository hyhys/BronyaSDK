#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VREvent_Chaperone_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40880u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_nPreviousUniverse = 0x0u;
    static constexpr ::std::size_t kField_m_nCurrentUniverse = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VREvent_Chaperone_t_TypeDefinitionIndex = 40880u;
#pragma pack(push, 1)
struct VREvent_Chaperone_t {
    ::System::UInt64 m_nPreviousUniverse; // 0x0
    ::System::UInt64 m_nCurrentUniverse; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VREvent_Chaperone_t) == 0x10, "VREvent_Chaperone_t size mismatch");
static_assert(offsetof(VREvent_Chaperone_t, m_nPreviousUniverse) == 0x0, "VREvent_Chaperone_t.m_nPreviousUniverse offset mismatch");
static_assert(offsetof(VREvent_Chaperone_t, m_nCurrentUniverse) == 0x8, "VREvent_Chaperone_t.m_nCurrentUniverse offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
