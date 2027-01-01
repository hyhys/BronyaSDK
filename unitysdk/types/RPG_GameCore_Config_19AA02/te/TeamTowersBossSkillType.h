#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TeamTowersBossSkillType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19769u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTowersBossSkillType : ::System::Int32 {
    None = 0,
    Ice = 1,
    Wind = 2,
    LockRotation = 3,
    SpeedUp = 4,
};
static_assert(sizeof(TeamTowersBossSkillType) == 0x4, "TeamTowersBossSkillType enum size mismatch");
} // namespace RPG::GameCore
