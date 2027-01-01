#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtBattleSkillTokenType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56537u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtBattleSkillTokenType : ::System::Int32 {
    None = 0,
    MoveInSkill = 1,
    ExclusivePerform = 2,
};
static_assert(sizeof(RtBattleSkillTokenType) == 0x4, "RtBattleSkillTokenType enum size mismatch");
} // namespace RPG::GameCore
