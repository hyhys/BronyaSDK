#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct CallbackPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5955u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CallbackPhase : ::System::Int32 {
    TargetAndBubbleUp = 1,
    TrickleDownAndTarget = 2,
};
static_assert(sizeof(CallbackPhase) == 0x4, "CallbackPhase enum size mismatch");
} // namespace UnityEngine::UIElements
