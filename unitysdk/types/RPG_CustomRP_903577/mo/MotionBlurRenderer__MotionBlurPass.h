#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct MotionBlurRenderer__MotionBlurPass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39423u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MotionBlurRenderer__MotionBlurPass : ::System::Int32 {
    VelocitySetup = 0,
    VelocityTileMaxHorizontal = 1,
    VelocityTileMaxVertical = 2,
    VelocityNeighborMax = 3,
    MotionBlurReconstuct = 4,
    MotionBlurReconstuctUnity = 5,
    MotionBlurReconstuctUEUnified = 6,
};
static_assert(sizeof(MotionBlurRenderer__MotionBlurPass) == 0x4, "MotionBlurRenderer__MotionBlurPass enum size mismatch");
} // namespace RPG::CustomRP
