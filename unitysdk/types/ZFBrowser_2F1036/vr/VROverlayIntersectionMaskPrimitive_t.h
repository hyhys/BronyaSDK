#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/ev/EVROverlayIntersectionMaskPrimitiveType.h"
#include "unitysdk/types/ZFBrowser_2F1036/vr/VROverlayIntersectionMaskPrimitive_Data_t.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VROverlayIntersectionMaskPrimitive_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40905u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_nPrimitiveType = 0x0u;
    static constexpr ::std::size_t kField_m_Primitive = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VROverlayIntersectionMaskPrimitive_t_TypeDefinitionIndex = 40905u;
#pragma pack(push, 1)
struct VROverlayIntersectionMaskPrimitive_t {
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayIntersectionMaskPrimitiveType m_nPrimitiveType; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::VROverlayIntersectionMaskPrimitive_Data_t m_Primitive; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VROverlayIntersectionMaskPrimitive_t) == 0x14, "VROverlayIntersectionMaskPrimitive_t size mismatch");
static_assert(offsetof(VROverlayIntersectionMaskPrimitive_t, m_nPrimitiveType) == 0x0, "VROverlayIntersectionMaskPrimitive_t.m_nPrimitiveType offset mismatch");
static_assert(offsetof(VROverlayIntersectionMaskPrimitive_t, m_Primitive) == 0x4, "VROverlayIntersectionMaskPrimitive_t.m_Primitive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
