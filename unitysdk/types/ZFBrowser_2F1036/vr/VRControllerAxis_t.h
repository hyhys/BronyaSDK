#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VRControllerAxis_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40893u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x0u;
    static constexpr ::std::size_t kField_y = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VRControllerAxis_t_TypeDefinitionIndex = 40893u;
#pragma pack(push, 1)
struct VRControllerAxis_t {
    ::System::Single x; // 0x0
    ::System::Single y; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VRControllerAxis_t) == 0x8, "VRControllerAxis_t size mismatch");
static_assert(offsetof(VRControllerAxis_t, x) == 0x0, "VRControllerAxis_t.x offset mismatch");
static_assert(offsetof(VRControllerAxis_t, y) == 0x4, "VRControllerAxis_t.y offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
