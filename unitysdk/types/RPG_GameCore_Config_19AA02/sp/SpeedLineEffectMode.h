#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SpeedLineEffectMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18996u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpeedLineEffectMode : ::System::Int32 {
    None = 0,
    Line = 1,
    Radial = 2,
};
static_assert(sizeof(SpeedLineEffectMode) == 0x4, "SpeedLineEffectMode enum size mismatch");
} // namespace RPG::GameCore
