#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VREvent_Scroll_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40872u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_xdelta = 0x0u;
    static constexpr ::std::size_t kField_ydelta = 0x4u;
    static constexpr ::std::size_t kField_repeatCount = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VREvent_Scroll_t_TypeDefinitionIndex = 40872u;
#pragma pack(push, 1)
struct VREvent_Scroll_t {
    ::System::Single xdelta; // 0x0
    ::System::Single ydelta; // 0x4
    ::System::UInt32 repeatCount; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VREvent_Scroll_t) == 0xC, "VREvent_Scroll_t size mismatch");
static_assert(offsetof(VREvent_Scroll_t, xdelta) == 0x0, "VREvent_Scroll_t.xdelta offset mismatch");
static_assert(offsetof(VREvent_Scroll_t, ydelta) == 0x4, "VREvent_Scroll_t.ydelta offset mismatch");
static_assert(offsetof(VREvent_Scroll_t, repeatCount) == 0x8, "VREvent_Scroll_t.repeatCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
