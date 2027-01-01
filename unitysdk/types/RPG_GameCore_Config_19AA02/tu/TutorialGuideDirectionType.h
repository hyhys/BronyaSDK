#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TutorialGuideDirectionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25957u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TutorialGuideDirectionType : ::System::Int32 {
    None = 0,
    Left = 1,
    LeftUp = 2,
    Up = 3,
    RightUp = 4,
    Right = 5,
    RightDown = 6,
    Down = 7,
    LeftDown = 8,
    Center = 9,
};
static_assert(sizeof(TutorialGuideDirectionType) == 0x4, "TutorialGuideDirectionType enum size mismatch");
} // namespace RPG::GameCore
