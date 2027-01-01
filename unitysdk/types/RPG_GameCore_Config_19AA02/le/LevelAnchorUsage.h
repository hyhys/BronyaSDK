#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelAnchorUsage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17967u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelAnchorUsage : ::System::Int32 {
    Unspecified = 0,
    Camera = 1,
    LookAtCamera = 2,
    Actor = 3,
    GamePlay = 4,
    Coin40 = 5,
};
static_assert(sizeof(LevelAnchorUsage) == 0x4, "LevelAnchorUsage enum size mismatch");
} // namespace RPG::GameCore
