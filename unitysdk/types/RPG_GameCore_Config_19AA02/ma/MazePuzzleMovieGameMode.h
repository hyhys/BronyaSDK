#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MazePuzzleMovieGameMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14605u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MazePuzzleMovieGameMode : ::System::Int32 {
    OverTake = 0,
    Shooting = 1,
    OverTakeEndless = 2,
    ShootingEndless = 3,
    ShootingBoss = 4,
};
static_assert(sizeof(MazePuzzleMovieGameMode) == 0x4, "MazePuzzleMovieGameMode enum size mismatch");
} // namespace RPG::GameCore
