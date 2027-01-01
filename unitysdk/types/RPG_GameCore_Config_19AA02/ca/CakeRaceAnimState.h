#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceAnimState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19197u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceAnimState : ::System::Int32 {
    Unknown = 0,
    Wait = 1,
    Turn = 2,
    Move = 3,
    Hit = 4,
    Lock = 5,
    Idle = 6,
    Fall = 7,
    Transfer = 8,
    ChargedMove = 9,
};
static_assert(sizeof(CakeRaceAnimState) == 0x4, "CakeRaceAnimState enum size mismatch");
} // namespace RPG::GameCore
