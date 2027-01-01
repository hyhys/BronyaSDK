#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct EventBase__LifeCycleStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5952u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventBase__LifeCycleStatus : ::System::Int32 {
    None = 0,
    PropagationStopped = 1,
    ImmediatePropagationStopped = 2,
    DefaultPrevented = 4,
    Dispatching = 8,
    Pooled = 16,
    IMGUIEventIsValid = 32,
    StopDispatch = 64,
    PropagateToIMGUI = 128,
    Dispatched = 512,
    Processed = 1024,
};
static_assert(sizeof(EventBase__LifeCycleStatus) == 0x4, "EventBase__LifeCycleStatus enum size mismatch");
} // namespace UnityEngine::UIElements
