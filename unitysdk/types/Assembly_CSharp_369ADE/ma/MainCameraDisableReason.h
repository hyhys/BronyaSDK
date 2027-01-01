#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MainCameraDisableReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72770u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MainCameraDisableReason : ::System::Int32 {
    ScreenTransfer = 0,
    Video = 1,
    ScreenshotMCP = 2,
    TalkBackgroundCG = 3,
};
static_assert(sizeof(MainCameraDisableReason) == 0x4, "MainCameraDisableReason enum size mismatch");
} // namespace RPG::Client
