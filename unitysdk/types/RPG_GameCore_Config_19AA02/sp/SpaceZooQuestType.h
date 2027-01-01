#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SpaceZooQuestType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12792u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpaceZooQuestType : ::System::Int32 {
    None = 0,
    TimeLimitedReward = 1,
    TimeLimitedFinalReward = 2,
    HandBookResidentReward = 3,
    FeatureResidentReward = 4,
};
static_assert(sizeof(SpaceZooQuestType) == 0x4, "SpaceZooQuestType enum size mismatch");
} // namespace RPG::GameCore
