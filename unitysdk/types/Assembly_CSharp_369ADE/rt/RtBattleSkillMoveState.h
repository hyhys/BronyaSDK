#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtBattleSkillMoveState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56538u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtBattleSkillMoveState : ::System::Int32 {
    None = 0,
    Wait = 1,
    Ready = 2,
    Finish = 3,
};
static_assert(sizeof(RtBattleSkillMoveState) == 0x4, "RtBattleSkillMoveState enum size mismatch");
} // namespace RPG::GameCore
