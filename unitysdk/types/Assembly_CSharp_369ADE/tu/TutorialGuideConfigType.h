#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TutorialGuideConfigType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71352u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TutorialGuideConfigType : ::System::Int32 {
    GuideHint = 0,
    GuideText = 1,
    GuideTalk = 2,
    GuideSwipeAToB = 3,
    GuideTalkDialog = 4,
    GuideWeak = 5,
};
static_assert(sizeof(TutorialGuideConfigType) == 0x4, "TutorialGuideConfigType enum size mismatch");
} // namespace RPG::Client
