#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56730u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierState : ::System::Int32 {
    ToBeAdded = 0,
    Alive = 1,
    ToBeRemoved = 2,
    Removed = 3,
};
static_assert(sizeof(ModifierState) == 0x4, "ModifierState enum size mismatch");
} // namespace RPG::GameCore
