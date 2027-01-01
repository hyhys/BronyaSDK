#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VREvent_Overlay_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40876u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_overlayHandle = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VREvent_Overlay_t_TypeDefinitionIndex = 40876u;
#pragma pack(push, 1)
struct VREvent_Overlay_t {
    ::System::UInt64 overlayHandle; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VREvent_Overlay_t) == 0x8, "VREvent_Overlay_t size mismatch");
static_assert(offsetof(VREvent_Overlay_t, overlayHandle) == 0x0, "VREvent_Overlay_t.overlayHandle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
