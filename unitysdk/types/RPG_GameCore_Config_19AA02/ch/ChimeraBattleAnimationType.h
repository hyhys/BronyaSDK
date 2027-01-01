#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraBattleAnimationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16389u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraBattleAnimationType : ::System::Int32 {
    None = 0,
    Idle = 1,
    Jump = 2,
    MagicAttack = 3,
    Hurt = 4,
    Dash = 5,
    Run = 6,
    Howl = 7,
    Lay = 8,
};
static_assert(sizeof(ChimeraBattleAnimationType) == 0x4, "ChimeraBattleAnimationType enum size mismatch");
} // namespace RPG::GameCore
