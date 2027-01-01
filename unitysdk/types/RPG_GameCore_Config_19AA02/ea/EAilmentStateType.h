#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EAilmentStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10812u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAilmentStateType : ::System::Int32 {
    None = 0,
    Attack = 1,
    Hit = 2,
    Stun = 3,
    Dead = 4,
    StunHit = 5,
    Confine = 6,
};
static_assert(sizeof(EAilmentStateType) == 0x4, "EAilmentStateType enum size mismatch");
} // namespace RPG::GameCore
