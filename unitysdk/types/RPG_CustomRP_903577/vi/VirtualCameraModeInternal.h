#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct VirtualCameraModeInternal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39279u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VirtualCameraModeInternal : ::System::Int32 {
    VCFullControl = 0,
    VCAutoCullBackgroundOverlay = 1,
    VCAutoCullNormal = 2,
    VCAutoCull2Camera = 3,
};
static_assert(sizeof(VirtualCameraModeInternal) == 0x4, "VirtualCameraModeInternal enum size mismatch");
} // namespace RPG::CustomRP
