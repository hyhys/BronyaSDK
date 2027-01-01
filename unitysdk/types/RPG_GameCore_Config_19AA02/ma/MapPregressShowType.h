#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MapPregressShowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10809u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MapPregressShowType : ::System::Int32 {
    Normal = 1,
    Challenge = 2,
    Puzzle = 3,
    Raid = 4,
    ChestMonster = 5,
    AetherSpirit = 6,
    AetherTrainer = 7,
    JunkMonster = 8,
    Mascot = 9,
    Limao = 10,
};
static_assert(sizeof(MapPregressShowType) == 0x4, "MapPregressShowType enum size mismatch");
} // namespace RPG::GameCore
