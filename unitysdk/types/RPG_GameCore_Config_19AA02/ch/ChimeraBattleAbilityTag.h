#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraBattleAbilityTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16355u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraBattleAbilityTag : ::System::Int32 {
    None = 0,
    Heal = 1,
    SpeAttack = 2,
    Buff = 3,
};
static_assert(sizeof(ChimeraBattleAbilityTag) == 0x4, "ChimeraBattleAbilityTag enum size mismatch");
} // namespace RPG::GameCore
