#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct VirtualCameraMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39280u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VirtualCameraMode : ::System::Int32 {
    VCFullControl = 0,
    VCAutoCullBackgroundOverlay = 1,
    VCAutoCull2Camera = 3,
};
static_assert(sizeof(VirtualCameraMode) == 0x4, "VirtualCameraMode enum size mismatch");
} // namespace RPG::CustomRP
