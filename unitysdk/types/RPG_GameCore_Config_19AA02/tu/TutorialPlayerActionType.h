#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TutorialPlayerActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25959u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TutorialPlayerActionType : ::System::Int32 {
    None = 0,
    ClickBtn = 1,
    AnyAction = 2,
    ActionPress = 3,
    ShortClick = 4,
    ActionRelease = 5,
    NodePress = 6,
    NodeRelease = 7,
};
static_assert(sizeof(TutorialPlayerActionType) == 0x4, "TutorialPlayerActionType enum size mismatch");
} // namespace RPG::GameCore
