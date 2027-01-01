#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueTournDifficultyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15463u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournDifficultyType : ::System::Int32 {
    None = 0,
    Difficulty_1 = 1,
    Difficulty_2 = 2,
    Difficulty_3 = 3,
    Difficulty_4 = 4,
    Difficulty_5 = 5,
};
static_assert(sizeof(RogueTournDifficultyType) == 0x4, "RogueTournDifficultyType enum size mismatch");
} // namespace RPG::GameCore
