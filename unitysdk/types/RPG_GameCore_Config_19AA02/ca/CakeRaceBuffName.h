#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceBuffName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19147u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceBuffName : ::System::Int32 {
    None = 0,
    JumpHeightAdd = 1,
    Frozen = 2,
    KlaraPassive = 3,
    KlaraDecWait = 4,
    TrashPassive = 5,
    TrashDecWait = 6,
    Stun = 7,
    RobinPassive = 8,
    RobinDrinkin = 9,
    TrapParalyzed = 10,
    RocketSpeedup = 11,
    SpiledFood = 12,
    RobinSlience = 13,
};
static_assert(sizeof(CakeRaceBuffName) == 0x4, "CakeRaceBuffName enum size mismatch");
} // namespace RPG::GameCore
