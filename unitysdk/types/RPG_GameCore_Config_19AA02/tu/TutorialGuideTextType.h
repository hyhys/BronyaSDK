#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TutorialGuideTextType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25955u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TutorialGuideTextType : ::System::Int32 {
    None = 0,
    InfoTip = 1,
    TopCenterTip = 3,
    Talk = 4,
    RogueTalk = 5,
    CommonCenterTalk = 6,
    RogueCenterTalk = 7,
    WeakTip = 8,
};
static_assert(sizeof(TutorialGuideTextType) == 0x4, "TutorialGuideTextType enum size mismatch");
} // namespace RPG::GameCore
