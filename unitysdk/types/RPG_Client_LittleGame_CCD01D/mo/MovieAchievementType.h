#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct MovieAchievementType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44004u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MovieAchievementType : ::System::Int32 {
    FinishGameWithoutMiss = 0,
    PassTime = 1,
    FlipPause = 2,
    FeverOneMore = 3,
    DestoryAllEnemy = 4,
    TakeAllPropWithLevel = 5,
    CounterBullet = 6,
    NoCounterBullet = 7,
};
static_assert(sizeof(MovieAchievementType) == 0x4, "MovieAchievementType enum size mismatch");
} // namespace RPG::Client::LittleGame
