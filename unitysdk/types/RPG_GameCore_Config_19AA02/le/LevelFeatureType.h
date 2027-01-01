#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelFeatureType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17972u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelFeatureType : ::System::Int32 {
    Unknown = 0,
    RotatableRegion = 1,
    HeartDial = 2,
    EraFlipper = 3,
};
static_assert(sizeof(LevelFeatureType) == 0x4, "LevelFeatureType enum size mismatch");
} // namespace RPG::GameCore
