#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleFailureTipType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13302u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleFailureTipType : ::System::Int32 {
    Unknown = 0,
    AvatarLevel = 1,
    SkillTree = 2,
    LightCone = 3,
    Relic = 4,
    RogueBless = 5,
    RogueSkillTree = 6,
    ItemConsume = 7,
    BattleEffect = 8,
};
static_assert(sizeof(BattleFailureTipType) == 0x4, "BattleFailureTipType enum size mismatch");
} // namespace RPG::GameCore
