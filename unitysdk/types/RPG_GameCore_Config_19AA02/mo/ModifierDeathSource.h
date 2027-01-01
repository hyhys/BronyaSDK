#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierDeathSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19043u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierDeathSource : ::System::Int32 {
    Uncertain = 0,
    CasterDead = 1,
    LifeEnd = 2,
    Dispel = 3,
    Exhausted = 4,
    OwnerUnstage = 5,
    CasterUnstage = 6,
    OwnerUnselecable = 7,
    OwnerAbilityRemoved = 8,
    CountZero = 9,
    ByDependency = 10,
    OwnerDead = 11,
};
static_assert(sizeof(ModifierDeathSource) == 0x4, "ModifierDeathSource enum size mismatch");
} // namespace RPG::GameCore
