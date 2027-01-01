#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CombatPowerLightconeRarityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10777u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CombatPowerLightconeRarityType : ::System::Int32 {
    CombatPowerLightconeRarity3 = 3,
    CombatPowerLightconeRarity4 = 4,
    CombatPowerLightconeRarity5 = 5,
};
static_assert(sizeof(CombatPowerLightconeRarityType) == 0x4, "CombatPowerLightconeRarityType enum size mismatch");
} // namespace RPG::GameCore
