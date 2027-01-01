#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19229u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingFesProperty : ::System::Int32 {
    ItemCoinNum = 0,
    Bonus = 1,
    ItemCoinNumMultiplier = 2,
    SummonQueueCount = 3,
    Fever = 4,
    Level = 5,
    AbilityLoopInterval = 6,
    MaxTriggerNum = 7,
    TriggerNum = 8,
    TriggerProbability = 9,
    RemainingTriggerNum = 10,
    ItemCoinNumSecondMultiplier = 11,
};
static_assert(sizeof(ChenLingFesProperty) == 0x4, "ChenLingFesProperty enum size mismatch");
} // namespace RPG::GameCore
