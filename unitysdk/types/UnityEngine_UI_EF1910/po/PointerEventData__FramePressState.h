#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::EventSystems {
namespace offsets {
struct PointerEventData__FramePressState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6932u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PointerEventData__FramePressState : ::System::Int32 {
    Pressed = 0,
    Released = 1,
    PressedAndReleased = 2,
    NotChanged = 3,
};
static_assert(sizeof(PointerEventData__FramePressState) == 0x4, "PointerEventData__FramePressState enum size mismatch");
} // namespace UnityEngine::EventSystems
