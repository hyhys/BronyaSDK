#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AttackPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60111u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AttackPhase : ::System::Int32 {
    None = 0,
    Attacking = 1,
    AfterAttack = 2,
    AttackFinish = 3,
};
static_assert(sizeof(AttackPhase) == 0x4, "AttackPhase enum size mismatch");
} // namespace RPG::GameCore
