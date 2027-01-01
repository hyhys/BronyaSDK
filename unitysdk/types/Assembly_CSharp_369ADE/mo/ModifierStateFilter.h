#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierStateFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56731u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierStateFilter : ::System::Int32 {
    AliveOrToBeAdded = 0,
    Alive = 1,
    None = 2,
};
static_assert(sizeof(ModifierStateFilter) == 0x4, "ModifierStateFilter enum size mismatch");
} // namespace RPG::GameCore
