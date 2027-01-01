#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/hm/HmdVector2_t.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct HmdRect2_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40862u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vTopLeft = 0x0u;
    static constexpr ::std::size_t kField_vBottomRight = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HmdRect2_t_TypeDefinitionIndex = 40862u;
#pragma pack(push, 1)
struct HmdRect2_t {
    ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t vTopLeft; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t vBottomRight; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HmdRect2_t) == 0x10, "HmdRect2_t size mismatch");
static_assert(offsetof(HmdRect2_t, vTopLeft) == 0x0, "HmdRect2_t.vTopLeft offset mismatch");
static_assert(offsetof(HmdRect2_t, vBottomRight) == 0x8, "HmdRect2_t.vBottomRight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
