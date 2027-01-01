#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TurnBasedModifierEventScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58158u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TurnBasedModifierEventScope : ::System::Int32 {
    None = 0,
    Modifier = 1,
    Entity = 2,
    Global = 3,
};
static_assert(sizeof(TurnBasedModifierEventScope) == 0x4, "TurnBasedModifierEventScope enum size mismatch");
} // namespace RPG::GameCore
