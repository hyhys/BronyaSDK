#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleScreenEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25861u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleScreenEffectType : ::System::Int32 {
    CinemaBlackScreen = 0,
    ChallengeStoryFever = 1,
    FateArcherProjectionProgressInitial = 2,
    FateArcherProjectionProgressUltimate = 3,
    FightFest = 4,
    FeverTime = 5,
    Common = 6,
    SilverWolf999 = 7,
    CameraSnapshot = 8,
};
static_assert(sizeof(BattleScreenEffectType) == 0x4, "BattleScreenEffectType enum size mismatch");
} // namespace RPG::GameCore
