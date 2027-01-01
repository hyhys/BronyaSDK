#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildRewardBoxGearUpgradeEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55864u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EvolveBuildRewardBoxGearUpgradeEffect : ::System::Int32 {
    None = 0,
    Rise = 1,
    Forge = 2,
    DuelForge = 3,
    UltraForge = 4,
    Mix2DuelForge = 5,
    Mix2UltraForge = 6,
};
static_assert(sizeof(EvolveBuildRewardBoxGearUpgradeEffect) == 0x4, "EvolveBuildRewardBoxGearUpgradeEffect enum size mismatch");
} // namespace RPG::GameCore
