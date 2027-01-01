#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VRTextureBounds_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40866u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uMin = 0x0u;
    static constexpr ::std::size_t kField_vMin = 0x4u;
    static constexpr ::std::size_t kField_uMax = 0x8u;
    static constexpr ::std::size_t kField_vMax = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VRTextureBounds_t_TypeDefinitionIndex = 40866u;
#pragma pack(push, 1)
struct VRTextureBounds_t {
    ::System::Single uMin; // 0x0
    ::System::Single vMin; // 0x4
    ::System::Single uMax; // 0x8
    ::System::Single vMax; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VRTextureBounds_t) == 0x10, "VRTextureBounds_t size mismatch");
static_assert(offsetof(VRTextureBounds_t, uMin) == 0x0, "VRTextureBounds_t.uMin offset mismatch");
static_assert(offsetof(VRTextureBounds_t, vMin) == 0x4, "VRTextureBounds_t.vMin offset mismatch");
static_assert(offsetof(VRTextureBounds_t, uMax) == 0x8, "VRTextureBounds_t.uMax offset mismatch");
static_assert(offsetof(VRTextureBounds_t, vMax) == 0xC, "VRTextureBounds_t.vMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
