#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TutorialGuideHintType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25954u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TutorialGuideHintType : ::System::Int32 {
    None = 0,
    ClickCircle = 1,
    NormalCircle = 2,
    CirCle3D = 3,
    ClickRect = 4,
    NormalRect = 5,
    Arrow = 6,
    JoystickRotation = 7,
    SwipeRight = 8,
    SwipeLeft = 9,
    SwipeUp = 10,
    SwipeDown = 11,
    SwipeAToB = 12,
    WeakRect = 13,
    WeakCircle = 14,
};
static_assert(sizeof(TutorialGuideHintType) == 0x4, "TutorialGuideHintType enum size mismatch");
} // namespace RPG::GameCore
