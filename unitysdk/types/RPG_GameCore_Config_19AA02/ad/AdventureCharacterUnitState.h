#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureCharacterUnitState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18286u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureCharacterUnitState : ::System::Int32 {
    None = 0,
    Taunt = 1,
    HangUp = 2,
    Fear = 3,
    Enchanted = 4,
    Debuff = 5,
    Confine = 6,
    NpcChase = 7,
};
static_assert(sizeof(AdventureCharacterUnitState) == 0x4, "AdventureCharacterUnitState enum size mismatch");
} // namespace RPG::GameCore
