#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct MouseCaptureDispatchingStrategy__EventBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5976u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MouseCaptureDispatchingStrategy__EventBehavior : ::System::Int32 {
    None = 0,
    IsCapturable = 1,
    IsSentExclusivelyToCapturingElement = 2,
};
static_assert(sizeof(MouseCaptureDispatchingStrategy__EventBehavior) == 0x4, "MouseCaptureDispatchingStrategy__EventBehavior enum size mismatch");
} // namespace UnityEngine::UIElements
