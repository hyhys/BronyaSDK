#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureAnimStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25594u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureAnimStateType : ::System::Int32 {
    Empty = 0,
    Idle = 1,
    Move = 2,
    NormalAtk = 3,
    MazeSkill = 4,
    Floating = 5,
    FreeStyle = 6,
    OnHit = 7,
    OnDie = 8,
    CustomSkill = 9,
    Stun = 10,
    Spawn = 11,
    Confine = 12,
};
static_assert(sizeof(AdventureAnimStateType) == 0x4, "AdventureAnimStateType enum size mismatch");
} // namespace RPG::GameCore
