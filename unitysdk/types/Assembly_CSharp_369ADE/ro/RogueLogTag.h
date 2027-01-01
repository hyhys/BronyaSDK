#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueLogTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70636u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueLogTag : ::System::Int32 {
    None = 0,
    Simulated = 1,
    Endless = 2,
    Chess = 3,
    Nous = 4,
    Tourn = 5,
    Arcade = 6,
    Magic = 7,
    RelicCocoon = 8,
    Scene = 9,
    RogueCoin = 10,
    Buff = 11,
    Miracle = 12,
    Hex = 13,
    Formula = 14,
    Scepter = 15,
    Dialogue = 16,
    Workbench = 17,
    Handbook = 18,
    Monster = 19,
    GM = 20,
    AdvRoom = 21,
    TitanBless = 22,
    TournBuildRef = 23,
    Exhibition = 24,
    Collection = 25,
    Blackboard = 26,
    ActionQueue = 27,
    Keyword = 28,
};
static_assert(sizeof(RogueLogTag) == 0x4, "RogueLogTag enum size mismatch");
} // namespace RPG::Client
