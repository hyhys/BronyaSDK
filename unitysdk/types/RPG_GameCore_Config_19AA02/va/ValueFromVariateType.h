#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ValueFromVariateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19003u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ValueFromVariateType : ::System::Int32 {
    ChallengeTurnLeft = 0,
    SkillBpCost = 1,
    ParamValue = 2,
    MaxMonsterPhase = 3,
    ParamValue2 = 4,
    CurWaveIndex = 5,
    TargetCharacterID = 6,
    TargetEnhancedID = 7,
    CurrentActionSkillIndex = 8,
    ParamValue3 = 9,
    RogueMagic_BattleRoundLeft = 10,
    RogueMagic_GlobalRoundLeft = 11,
    TargetRarity = 12,
};
static_assert(sizeof(ValueFromVariateType) == 0x4, "ValueFromVariateType enum size mismatch");
} // namespace RPG::GameCore
