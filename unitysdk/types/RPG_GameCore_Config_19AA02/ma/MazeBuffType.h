#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MazeBuffType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10878u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MazeBuffType : ::System::Int32 {
    None = 0,
    Character = 1,
    Team = 2,
    Level = 3,
    CharacterKeepScene = 4,
    TeamKeepScene = 5,
    LevelKeepScene = 6,
};
static_assert(sizeof(MazeBuffType) == 0x4, "MazeBuffType enum size mismatch");
} // namespace RPG::GameCore
