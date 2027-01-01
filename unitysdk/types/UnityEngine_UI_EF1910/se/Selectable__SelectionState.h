#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct Selectable__SelectionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6864u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Selectable__SelectionState : ::System::Int32 {
    Normal = 0,
    Highlighted = 1,
    Pressed = 2,
    Selected = 3,
    Disabled = 4,
};
static_assert(sizeof(Selectable__SelectionState) == 0x4, "Selectable__SelectionState enum size mismatch");
} // namespace UnityEngine::UI
