#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IntersectionMaskRectangle_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40903u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_flTopLeftX = 0x0u;
    static constexpr ::std::size_t kField_m_flTopLeftY = 0x4u;
    static constexpr ::std::size_t kField_m_flWidth = 0x8u;
    static constexpr ::std::size_t kField_m_flHeight = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IntersectionMaskRectangle_t_TypeDefinitionIndex = 40903u;
#pragma pack(push, 1)
struct IntersectionMaskRectangle_t {
    ::System::Single m_flTopLeftX; // 0x0
    ::System::Single m_flTopLeftY; // 0x4
    ::System::Single m_flWidth; // 0x8
    ::System::Single m_flHeight; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IntersectionMaskRectangle_t) == 0x10, "IntersectionMaskRectangle_t size mismatch");
static_assert(offsetof(IntersectionMaskRectangle_t, m_flTopLeftX) == 0x0, "IntersectionMaskRectangle_t.m_flTopLeftX offset mismatch");
static_assert(offsetof(IntersectionMaskRectangle_t, m_flTopLeftY) == 0x4, "IntersectionMaskRectangle_t.m_flTopLeftY offset mismatch");
static_assert(offsetof(IntersectionMaskRectangle_t, m_flWidth) == 0x8, "IntersectionMaskRectangle_t.m_flWidth offset mismatch");
static_assert(offsetof(IntersectionMaskRectangle_t, m_flHeight) == 0xC, "IntersectionMaskRectangle_t.m_flHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
