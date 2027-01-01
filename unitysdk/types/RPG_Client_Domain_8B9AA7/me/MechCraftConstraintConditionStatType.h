#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft {
namespace offsets {
struct MechCraftConstraintConditionStatType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43273u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftConstraintConditionStatType : ::System::Int32 {
    ChipCount = 0,
    ChipTypeCount = 1,
    TargetTraitCount = 2,
    TargetChipCount = 3,
    TargetChipUsed = 4,
    IntegrationPercent = 5,
    TargetChipsOnly = 6,
    CoverageSymmetrical = 7,
};
static_assert(sizeof(MechCraftConstraintConditionStatType) == 0x4, "MechCraftConstraintConditionStatType enum size mismatch");
} // namespace RPG::Client::MechCraft
