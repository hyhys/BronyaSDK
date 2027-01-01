#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimEvilSmileState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17479u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimEvilSmileState : ::System::Int32 {
    None = 0,
    Idle = 1,
    Appear = 2,
    Move = 3,
    ReadyAttack = 4,
    Attack = 5,
    Disappear = 6,
    CrazyAppear = 7,
    CrazyMove = 8,
    CrazyAttack = 9,
    Die = 10,
};
static_assert(sizeof(FiveDimEvilSmileState) == 0x4, "FiveDimEvilSmileState enum size mismatch");
} // namespace RPG::GameCore
