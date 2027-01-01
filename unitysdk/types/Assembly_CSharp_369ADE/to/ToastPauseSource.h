#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ToastPauseSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71297u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ToastPauseSource : ::System::Int32 {
    Default = 1,
    Performance = 2,
    ScreenTransfer = 3,
    TutorialGuide = 4,
    Task = 5,
    StoryViewUI = 6,
    CakeRace = 7,
    ChenLingBattle = 8,
    B51Racing = 9,
    ActivityBangboo = 10,
};
static_assert(sizeof(ToastPauseSource) == 0x4, "ToastPauseSource enum size mismatch");
} // namespace RPG::Client
