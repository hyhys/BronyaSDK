#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct UIAudioStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16973u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIAudioStage : ::System::Int32 {
    None = 0,
    GamePause = 1,
    OpenNormalUI = 2,
    ScreenTrans = 3,
    PerformancePause = 4,
    Loading = 5,
};
static_assert(sizeof(UIAudioStage) == 0x4, "UIAudioStage enum size mismatch");
} // namespace RPG::GameCore
