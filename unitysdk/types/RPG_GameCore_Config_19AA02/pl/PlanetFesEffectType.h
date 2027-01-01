#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12600u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesEffectType : ::System::Int32 {
    None = 0,
    IncomeIncreaseIfLandTypeMatch = 1,
    IncomeIncreaseIfAvatarIdMatch = 2,
    IncomeIncreaseIfOnline = 3,
    EventIncomeIncrease = 4,
    AllLandIncomeIncrease = 9,
    AllEventIncomeIncrease = 10,
    BonusEventIncomeIncrease = 11,
    AllBonusEventIncomeIncrease = 12,
    AllLandIncomeIncreaseWithFesLevel = 13,
};
static_assert(sizeof(PlanetFesEffectType) == 0x4, "PlanetFesEffectType enum size mismatch");
} // namespace RPG::GameCore
