#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleGameType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19618u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameType : ::System::Int32 {
    TimeRelayFlame = 301,
    Chimera = 311,
    PingPong = 302,
    FiveDim = 401,
    FourRotateVoxel = 402,
    Marble = 321,
    Parkour = 331,
    MarbleMainSub = 361,
    ElfRestaurant = 341,
    CakeRace = 371,
    DiceCombat = 403,
    RPGDemo = 411,
    ChenLingFes = 431,
    TeamTowers = 441,
    RoadRash = 461,
    MarbleCoopBoss = 462,
    ComicDessert = 471,
    BangbooVsChenling = 481,
};
static_assert(sizeof(LittleGameType) == 0x4, "LittleGameType enum size mismatch");
} // namespace RPG::GameCore
