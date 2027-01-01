#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PingPongDropItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17770u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PingPongDropItemType : ::System::Int32 {
    HP = 0,
    MP = 1,
    FireSkill = 2,
    IceSkill = 3,
    LightningSkill = 4,
    RacketLengthIncrease = 5,
    RacketLengthDecrease = 6,
    RacketSpeedUp = 7,
    RacketSpeedDown = 8,
    BallSplit = 9,
};
static_assert(sizeof(PingPongDropItemType) == 0x4, "PingPongDropItemType enum size mismatch");
} // namespace RPG::GameCore
