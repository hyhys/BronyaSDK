#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GravitySwitchLineJumpEnergyMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19374u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GravitySwitchLineJumpEnergyMode : ::System::Int32 {
    NoEffect = 0,
    FillJumpEnergy = 1,
    ClearJumpEnergy = 2,
};
static_assert(sizeof(GravitySwitchLineJumpEnergyMode) == 0x4, "GravitySwitchLineJumpEnergyMode enum size mismatch");
} // namespace RPG::GameCore
