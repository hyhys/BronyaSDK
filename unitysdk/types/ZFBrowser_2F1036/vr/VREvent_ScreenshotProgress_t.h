#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VREvent_ScreenshotProgress_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40885u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_progress = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VREvent_ScreenshotProgress_t_TypeDefinitionIndex = 40885u;
#pragma pack(push, 1)
struct VREvent_ScreenshotProgress_t {
    ::System::Single progress; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VREvent_ScreenshotProgress_t) == 0x4, "VREvent_ScreenshotProgress_t size mismatch");
static_assert(offsetof(VREvent_ScreenshotProgress_t, progress) == 0x0, "VREvent_ScreenshotProgress_t.progress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
