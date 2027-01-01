#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceAIState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19196u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceAIState : ::System::Int32 {
    Wait = 0,
    Turn = 1,
    Move = 2,
    Lock = 3,
    Idle = 4,
    Fall = 5,
    Transfer = 6,
    Float = 7,
};
static_assert(sizeof(CakeRaceAIState) == 0x4, "CakeRaceAIState enum size mismatch");
} // namespace RPG::GameCore
