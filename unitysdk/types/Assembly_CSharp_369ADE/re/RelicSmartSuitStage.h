#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct RelicSmartSuitStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77798u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RelicSmartSuitStage : ::System::Int32 {
    None = 0,
    SelfPlanStage = 1,
    SystemPlanStage = 2,
    HighlyPlanStage = 4,
    CustomPlanStage = 8,
    AllStages = 15,
};
static_assert(sizeof(RelicSmartSuitStage) == 0x4, "RelicSmartSuitStage enum size mismatch");
} // namespace RPG::Client::RelicSmartSuit
