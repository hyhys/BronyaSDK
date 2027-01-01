#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct RelicScoreCalculatorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77822u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RelicScoreCalculatorConfig : ::System::Int32 {
    Invalid = 0,
    RealScore = 1,
    AsMaxLevel = 2,
    CriticalChanceBonus = 16,
    PlanA = 18,
};
static_assert(sizeof(RelicScoreCalculatorConfig) == 0x4, "RelicScoreCalculatorConfig enum size mismatch");
} // namespace RPG::Client::RelicSmartSuit
