#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TeamTowersPlayerSkillType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12900u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTowersPlayerSkillType : ::System::Int32 {
    Invalid = 0,
    ActiveSkill = 1,
    PassiveSkill = 2,
};
static_assert(sizeof(TeamTowersPlayerSkillType) == 0x4, "TeamTowersPlayerSkillType enum size mismatch");
} // namespace RPG::GameCore
