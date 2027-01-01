#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierStackingFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25812u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierStackingFlag : ::System::Int32 {
    Default = 0,
    CharacterSkill = 1,
    Equipment = 2,
    Relic = 3,
    Level = 4,
    Rogue = 5,
    Any = 100,
};
static_assert(sizeof(ModifierStackingFlag) == 0x4, "ModifierStackingFlag enum size mismatch");
} // namespace RPG::GameCore
