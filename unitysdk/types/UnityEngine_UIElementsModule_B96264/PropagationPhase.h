#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct PropagationPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5966u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PropagationPhase : ::System::Int32 {
    None = 0,
    TrickleDown = 1,
    AtTarget = 2,
    DefaultActionAtTarget = 5,
    BubbleUp = 3,
    DefaultAction = 4,
};
static_assert(sizeof(PropagationPhase) == 0x4, "PropagationPhase enum size mismatch");
} // namespace UnityEngine::UIElements
