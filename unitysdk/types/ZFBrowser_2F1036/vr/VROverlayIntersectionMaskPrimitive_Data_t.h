#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/in/IntersectionMaskRectangle_t.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VROverlayIntersectionMaskPrimitive_Data_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40852u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Rectangle = 0x0u;
    static constexpr ::std::size_t kField_m_Circle = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VROverlayIntersectionMaskPrimitive_Data_t_TypeDefinitionIndex = 40852u;
#pragma pack(push, 1)
struct VROverlayIntersectionMaskPrimitive_Data_t {
    ::ZenFulcrum::VR::OpenVRBinding::IntersectionMaskRectangle_t m_Rectangle; // 0x0
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::IntersectionMaskCircle_t& m_Circle() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::IntersectionMaskCircle_t*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::IntersectionMaskCircle_t const& m_Circle() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::IntersectionMaskCircle_t const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VROverlayIntersectionMaskPrimitive_Data_t) == 0x10, "VROverlayIntersectionMaskPrimitive_Data_t size mismatch");
static_assert(offsetof(VROverlayIntersectionMaskPrimitive_Data_t, m_Rectangle) == 0x0, "VROverlayIntersectionMaskPrimitive_Data_t.m_Rectangle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
