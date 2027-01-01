#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct EventBase__EventPropagation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5951u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventBase__EventPropagation : ::System::Int32 {
    None = 0,
    Bubbles = 1,
    TricklesDown = 2,
    Cancellable = 4,
};
static_assert(sizeof(EventBase__EventPropagation) == 0x4, "EventBase__EventPropagation enum size mismatch");
} // namespace UnityEngine::UIElements
