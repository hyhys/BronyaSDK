#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VREvent_Mouse_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40871u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x0u;
    static constexpr ::std::size_t kField_y = 0x4u;
    static constexpr ::std::size_t kField_button = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VREvent_Mouse_t_TypeDefinitionIndex = 40871u;
#pragma pack(push, 1)
struct VREvent_Mouse_t {
    ::System::Single x; // 0x0
    ::System::Single y; // 0x4
    ::System::UInt32 button; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VREvent_Mouse_t) == 0xC, "VREvent_Mouse_t size mismatch");
static_assert(offsetof(VREvent_Mouse_t, x) == 0x0, "VREvent_Mouse_t.x offset mismatch");
static_assert(offsetof(VREvent_Mouse_t, y) == 0x4, "VREvent_Mouse_t.y offset mismatch");
static_assert(offsetof(VREvent_Mouse_t, button) == 0x8, "VREvent_Mouse_t.button offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
