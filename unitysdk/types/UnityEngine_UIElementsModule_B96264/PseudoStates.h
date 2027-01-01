#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct PseudoStates_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5920u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PseudoStates : ::System::Int32 {
    Active = 1,
    Hover = 2,
    Checked = 8,
    Disabled = 32,
    Focus = 64,
    Root = 128,
};
static_assert(sizeof(PseudoStates) == 0x4, "PseudoStates enum size mismatch");
} // namespace UnityEngine::UIElements
