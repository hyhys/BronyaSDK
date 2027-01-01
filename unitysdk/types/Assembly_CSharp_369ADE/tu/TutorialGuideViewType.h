#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TutorialGuideViewType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71360u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TutorialGuideViewType : ::System::Int32 {
    None = 0,
    TopCenterTip = 1,
    CommonCenterTalk = 2,
};
static_assert(sizeof(TutorialGuideViewType) == 0x4, "TutorialGuideViewType enum size mismatch");
} // namespace RPG::Client
