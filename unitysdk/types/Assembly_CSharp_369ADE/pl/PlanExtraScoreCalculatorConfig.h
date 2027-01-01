#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct PlanExtraScoreCalculatorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77818u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanExtraScoreCalculatorConfig : ::System::Int32 {
    Invalid = 0,
    Real = 1,
    AsMaxLevel = 2,
};
static_assert(sizeof(PlanExtraScoreCalculatorConfig) == 0x4, "PlanExtraScoreCalculatorConfig enum size mismatch");
} // namespace RPG::Client::RelicSmartSuit
