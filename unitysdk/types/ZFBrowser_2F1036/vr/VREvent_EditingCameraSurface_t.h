#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VREvent_EditingCameraSurface_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40887u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_overlayHandle = 0x0u;
    static constexpr ::std::size_t kField_nVisualMode = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VREvent_EditingCameraSurface_t_TypeDefinitionIndex = 40887u;
#pragma pack(push, 1)
struct VREvent_EditingCameraSurface_t {
    ::System::UInt64 overlayHandle; // 0x0
    ::System::UInt32 nVisualMode; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VREvent_EditingCameraSurface_t) == 0x10, "VREvent_EditingCameraSurface_t size mismatch");
static_assert(offsetof(VREvent_EditingCameraSurface_t, overlayHandle) == 0x0, "VREvent_EditingCameraSurface_t.overlayHandle offset mismatch");
static_assert(offsetof(VREvent_EditingCameraSurface_t, nVisualMode) == 0x8, "VREvent_EditingCameraSurface_t.nVisualMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
