#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TutorialGuideShowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15979u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TutorialGuideShowType : ::System::Int32 {
    Normal = 0,
    AutoShow = 1,
    Hide = 2,
    AutoShowInMaze = 3,
    BattleStart = 4,
    NonTutorial = 99,
};
static_assert(sizeof(TutorialGuideShowType) == 0x4, "TutorialGuideShowType enum size mismatch");
} // namespace RPG::GameCore
