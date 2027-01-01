#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TeamTowersBossSkillGroupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12929u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTowersBossSkillGroupType : ::System::Int32 {
    Invalid = 0,
    Sequence = 1,
    Random = 2,
};
static_assert(sizeof(TeamTowersBossSkillGroupType) == 0x4, "TeamTowersBossSkillGroupType enum size mismatch");
} // namespace RPG::GameCore
