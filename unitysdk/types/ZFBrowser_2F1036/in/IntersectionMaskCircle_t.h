#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IntersectionMaskCircle_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40904u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_flCenterX = 0x0u;
    static constexpr ::std::size_t kField_m_flCenterY = 0x4u;
    static constexpr ::std::size_t kField_m_flRadius = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IntersectionMaskCircle_t_TypeDefinitionIndex = 40904u;
#pragma pack(push, 1)
struct IntersectionMaskCircle_t {
    ::System::Single m_flCenterX; // 0x0
    ::System::Single m_flCenterY; // 0x4
    ::System::Single m_flRadius; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IntersectionMaskCircle_t) == 0xC, "IntersectionMaskCircle_t size mismatch");
static_assert(offsetof(IntersectionMaskCircle_t, m_flCenterX) == 0x0, "IntersectionMaskCircle_t.m_flCenterX offset mismatch");
static_assert(offsetof(IntersectionMaskCircle_t, m_flCenterY) == 0x4, "IntersectionMaskCircle_t.m_flCenterY offset mismatch");
static_assert(offsetof(IntersectionMaskCircle_t, m_flRadius) == 0x8, "IntersectionMaskCircle_t.m_flRadius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
