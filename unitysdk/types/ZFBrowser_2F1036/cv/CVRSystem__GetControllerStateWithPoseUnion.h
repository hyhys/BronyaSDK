#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct CVRSystem__GetControllerStateWithPoseUnion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40783u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pGetControllerStateWithPose = 0x0u;
    static constexpr ::std::size_t kField_pGetControllerStateWithPosePacked = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CVRSystem__GetControllerStateWithPoseUnion_TypeDefinitionIndex = 40783u;
#pragma pack(push, 1)
struct CVRSystem__GetControllerStateWithPoseUnion {
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetControllerStateWithPose* pGetControllerStateWithPose; // 0x0
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::CVRSystem__m_GetControllerStateWithPosePacked*& pGetControllerStateWithPosePacked() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRSystem__m_GetControllerStateWithPosePacked**>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::CVRSystem__m_GetControllerStateWithPosePacked* const& pGetControllerStateWithPosePacked() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRSystem__m_GetControllerStateWithPosePacked* const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CVRSystem__GetControllerStateWithPoseUnion) == 0x8, "CVRSystem__GetControllerStateWithPoseUnion size mismatch");
static_assert(offsetof(CVRSystem__GetControllerStateWithPoseUnion, pGetControllerStateWithPose) == 0x0, "CVRSystem__GetControllerStateWithPoseUnion.pGetControllerStateWithPose offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
