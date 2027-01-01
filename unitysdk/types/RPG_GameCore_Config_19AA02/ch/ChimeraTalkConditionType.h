#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraTalkConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10833u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraTalkConditionType : ::System::Int32 {
    None = 0,
    UseAbility = 1,
    NewMemberGet = 2,
    JoinTeam = 3,
    Like = 4,
    UndoLike = 5,
    EditTeamIdle = 6,
    OnFinishWork = 7,
    OnMemberDead = 8,
    MainEntranceEnv = 9,
};
static_assert(sizeof(ChimeraTalkConditionType) == 0x4, "ChimeraTalkConditionType enum size mismatch");
} // namespace RPG::GameCore
