#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct EasyTouchTrigger__ETTParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41878u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EasyTouchTrigger__ETTParameter : ::System::Int32 {
    None = 0,
    Gesture = 1,
    Finger_Id = 2,
    Touch_Count = 3,
    Start_Position = 4,
    Position = 5,
    Delta_Position = 6,
    Swipe_Type = 7,
    Swipe_Length = 8,
    Swipe_Vector = 9,
    Delta_Pinch = 10,
    Twist_Anlge = 11,
    ActionTime = 12,
    DeltaTime = 13,
    PickedObject = 14,
    PickedUIElement = 15,
};
static_assert(sizeof(EasyTouchTrigger__ETTParameter) == 0x4, "EasyTouchTrigger__ETTParameter enum size mismatch");
} // namespace HedgehogTeam::EasyTouch
