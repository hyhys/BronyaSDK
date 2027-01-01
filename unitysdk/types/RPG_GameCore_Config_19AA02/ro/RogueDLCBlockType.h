#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCBlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10890u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueDLCBlockType : ::System::Int32 {
    Empty = 1,
    Respite = 2,
    MonsterNormal = 3,
    MonsterSwarm = 4,
    MonsterElite = 5,
    Adventure = 6,
    Reward = 7,
    Event = 8,
    SwarmEvent = 9,
    Trap = 10,
    MonsterBoss = 11,
    MonsterSwarmBoss = 12,
    Trade = 13,
    BlackMarket = 14,
    MonsterNousBoss = 15,
    NousEvent = 16,
    NousSpecialEvent = 17,
};
static_assert(sizeof(RogueDLCBlockType) == 0x4, "RogueDLCBlockType enum size mismatch");
} // namespace RPG::GameCore
