#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct MovieLevelState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43996u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MovieLevelState : ::System::Int32 {
    Ready = 0,
    CountDown = 1,
    Playing = 2,
    Pause = 3,
    End = 4,
};
static_assert(sizeof(MovieLevelState) == 0x4, "MovieLevelState enum size mismatch");
} // namespace RPG::Client::LittleGame
