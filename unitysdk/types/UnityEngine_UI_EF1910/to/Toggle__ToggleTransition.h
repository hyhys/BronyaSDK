#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct Toggle__ToggleTransition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6890u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Toggle__ToggleTransition : ::System::Int32 {
    None = 0,
    Fade = 1,
};
static_assert(sizeof(Toggle__ToggleTransition) == 0x4, "Toggle__ToggleTransition enum size mismatch");
} // namespace UnityEngine::UI
