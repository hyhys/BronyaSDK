#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft {
namespace offsets {
struct MechCraftEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43277u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftEffectType : ::System::Int32 {
    None = 0,
    ExpandBoard = 1,
    CellOverlapCount = 2,
    OrderIncomePercentIncrease = 3,
    UnlockBuffChip = 4,
    BuffChipAdjacentAttributePercentIncrease = 5,
    BuffChipDirectionalAttributePercentIncrease = 6,
    BaseAttributeValue = 7,
    BuffChipFullLineBaseAttributeValueIncrease = 8,
    BuffChipIgnoreOverlapLimit = 9,
    BuffChipOverlappedChipAttributePercentIncrease = 10,
};
static_assert(sizeof(MechCraftEffectType) == 0x4, "MechCraftEffectType enum size mismatch");
} // namespace RPG::Client::MechCraft
