#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AliveState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60167u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AliveState : ::System::Int32 {
    Unknow = 0,
    Alive = 1,
    Limbo = 2,
    LimboRevivable = 3,
    Deathrattle = 4,
    Dying = 5,
    Died = 6,
    WillBeDestroy = 7,
    Destroyed = 8,
};
static_assert(sizeof(AliveState) == 0x4, "AliveState enum size mismatch");
} // namespace RPG::GameCore
