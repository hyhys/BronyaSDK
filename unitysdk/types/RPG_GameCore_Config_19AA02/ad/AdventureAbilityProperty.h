#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureAbilityProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18282u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureAbilityProperty : ::System::Int32 {
    Unknow = 0,
    CurrentHP = 1,
    MaxHP = 2,
    BaseHP = 3,
    HPAddedRatio = 4,
    HPDelta = 5,
    DirtyHPRatio = 6,
    CurrentSP = 7,
    MaxSP = 8,
    Rank = 9,
    Promotion = 10,
    Level = 11,
    MoveSpeedAttenuationRatio = 12,
    AlertDecSpeedRatio = 13,
    CurrentSpecialSP = 14,
    MaxSpecialSP = 15,
    Count = 16,
};
static_assert(sizeof(AdventureAbilityProperty) == 0x4, "AdventureAbilityProperty enum size mismatch");
} // namespace RPG::GameCore
