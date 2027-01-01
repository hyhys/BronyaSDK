#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct CVRSystem__GetControllerStateUnion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40781u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pGetControllerState = 0x0u;
    static constexpr ::std::size_t kField_pGetControllerStatePacked = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CVRSystem__GetControllerStateUnion_TypeDefinitionIndex = 40781u;
#pragma pack(push, 1)
struct CVRSystem__GetControllerStateUnion {
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetControllerState* pGetControllerState; // 0x0
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::CVRSystem__m_GetControllerStatePacked*& pGetControllerStatePacked() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRSystem__m_GetControllerStatePacked**>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::CVRSystem__m_GetControllerStatePacked* const& pGetControllerStatePacked() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRSystem__m_GetControllerStatePacked* const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CVRSystem__GetControllerStateUnion) == 0x8, "CVRSystem__GetControllerStateUnion size mismatch");
static_assert(offsetof(CVRSystem__GetControllerStateUnion, pGetControllerState) == 0x0, "CVRSystem__GetControllerStateUnion.pGetControllerState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
