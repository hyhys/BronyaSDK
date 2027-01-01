#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct MovieGameMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43994u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MovieGameMode : ::System::Int32 {
    OverTake = 0,
    Shooting = 1,
    OverTakeEndless = 2,
    ShootingEndless = 3,
    ShootingBoss = 4,
};
static_assert(sizeof(MovieGameMode) == 0x4, "MovieGameMode enum size mismatch");
} // namespace RPG::Client::LittleGame
