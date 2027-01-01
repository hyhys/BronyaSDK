#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVROverlayIntersectionMaskPrimitiveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40844u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVROverlayIntersectionMaskPrimitiveType : ::System::Int32 {
    OverlayIntersectionPrimitiveType_Rectangle = 0,
    OverlayIntersectionPrimitiveType_Circle = 1,
};
static_assert(sizeof(EVROverlayIntersectionMaskPrimitiveType) == 0x4, "EVROverlayIntersectionMaskPrimitiveType enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
