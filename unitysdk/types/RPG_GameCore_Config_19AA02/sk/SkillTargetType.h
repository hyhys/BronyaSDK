#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10762u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillTargetType : ::System::Int32 {
    Unknow = 0,
    Caster = 1,
    FriendSelect = 2,
    EnemySelect = 3,
    AllTeamMember = 4,
    AllEnemy = 5,
    LightSelect = 6,
    AllLightMember = 7,
    DarkSelect = 8,
    AllDarkMember = 9,
    CasterServant = 10,
    FriendServantSelect = 11,
};
static_assert(sizeof(SkillTargetType) == 0x4, "SkillTargetType enum size mismatch");
} // namespace RPG::GameCore
