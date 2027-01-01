#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft {
namespace offsets {
struct MechCraftConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43270u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftConditionType : ::System::Int32 {
    None = 0,
    And = 1,
    WorkshopLevelReach = 2,
    DesignLevelReach = 3,
    AllAttributeLevelReach = 4,
    ExamPass = 5,
    ChipCountGE = 6,
    ChipCountLE = 7,
    ChipTypeCountGE = 8,
    ChipTypeCountLE = 9,
    ChipTraitCountGE = 10,
    ChipTraitCountLE = 11,
    ChipTypeCount = 12,
    ChipCount = 13,
    IntegrationPercentGE = 14,
    TargetChipCount = 15,
    TargetChipUsed = 16,
    TargetChipsOnly = 17,
    CoverageSymmetrical = 18,
};
static_assert(sizeof(MechCraftConditionType) == 0x4, "MechCraftConditionType enum size mismatch");
} // namespace RPG::Client::MechCraft
