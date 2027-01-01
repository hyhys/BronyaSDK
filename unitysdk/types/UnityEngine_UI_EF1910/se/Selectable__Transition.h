#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct Selectable__Transition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6863u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Selectable__Transition : ::System::Int32 {
    None = 0,
    ColorTint = 1,
    SpriteSwap = 2,
    Animation = 3,
};
static_assert(sizeof(Selectable__Transition) == 0x4, "Selectable__Transition enum size mismatch");
} // namespace UnityEngine::UI
