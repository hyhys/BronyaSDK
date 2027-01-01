#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CombatPowerRelicRarityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10778u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CombatPowerRelicRarityType : ::System::Int32 {
    CombatPowerRelicRarity1 = 1,
    CombatPowerRelicRarity2 = 2,
    CombatPowerRelicRarity3 = 3,
    CombatPowerRelicRarity4 = 4,
    CombatPowerRelicRarity5 = 5,
};
static_assert(sizeof(CombatPowerRelicRarityType) == 0x4, "CombatPowerRelicRarityType enum size mismatch");
} // namespace RPG::GameCore
