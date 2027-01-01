#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtCharacterState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18441u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtCharacterState : ::System::Int32 {
    Empty = 0,
    Idle = 1,
    Move = 2,
    SkillUse = 3,
    Limbo = 4,
    Die = 5,
    OnHit = 6,
    Spawn = 7,
    Stun = 8,
    Confine = 9,
    m_Count = 10,
};
static_assert(sizeof(RtCharacterState) == 0x4, "RtCharacterState enum size mismatch");
} // namespace RPG::GameCore
