#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FightFestCoachType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13723u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FightFestCoachType : ::System::Int32 {
    Unknow = 0,
    ActiveSkill = 1,
    PassiveSkillFirst = 2,
    PassiveSkillSecond = 3,
};
static_assert(sizeof(FightFestCoachType) == 0x4, "FightFestCoachType enum size mismatch");
} // namespace RPG::GameCore
