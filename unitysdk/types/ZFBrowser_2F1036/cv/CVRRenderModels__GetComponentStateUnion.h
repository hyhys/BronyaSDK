#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct CVRRenderModels__GetComponentStateUnion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40795u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pGetComponentState = 0x0u;
    static constexpr ::std::size_t kField_pGetComponentStatePacked = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CVRRenderModels__GetComponentStateUnion_TypeDefinitionIndex = 40795u;
#pragma pack(push, 1)
struct CVRRenderModels__GetComponentStateUnion {
    ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels__m_GetComponentState* pGetComponentState; // 0x0
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::CVRRenderModels__m_GetComponentStatePacked*& pGetComponentStatePacked() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRRenderModels__m_GetComponentStatePacked**>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::CVRRenderModels__m_GetComponentStatePacked* const& pGetComponentStatePacked() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRRenderModels__m_GetComponentStatePacked* const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CVRRenderModels__GetComponentStateUnion) == 0x8, "CVRRenderModels__GetComponentStateUnion size mismatch");
static_assert(offsetof(CVRRenderModels__GetComponentStateUnion, pGetComponentState) == 0x0, "CVRRenderModels__GetComponentStateUnion.pGetComponentState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
