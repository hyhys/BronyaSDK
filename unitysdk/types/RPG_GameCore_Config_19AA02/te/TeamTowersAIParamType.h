#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TeamTowersAIParamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25692u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTowersAIParamType : ::System::Int32 {
    None = 0,
    SpeedUpProb = 1,
    WeightHangOver = 2,
    WeightCentroid = 3,
    WeightHeight = 4,
    WeightLocalStable = 5,
    WeightIvy = 6,
    WeightStoneWidth = 7,
};
static_assert(sizeof(TeamTowersAIParamType) == 0x4, "TeamTowersAIParamType enum size mismatch");
} // namespace RPG::GameCore
