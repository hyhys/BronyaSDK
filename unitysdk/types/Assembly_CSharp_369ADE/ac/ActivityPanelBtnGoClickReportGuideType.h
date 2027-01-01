#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ActivityPanelBtnGoClickReportGuideType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64295u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityPanelBtnGoClickReportGuideType : ::System::Int32 {
    None = 0,
    GuideTakeMission = 1,
    GuideGoto = 2,
    ActivityGoto = 3,
    EarlyAccess = 4,
    WorldUnlock = 5,
    EarlyAccessGreenChannel = 6,
    WebViewJump = 7,
    ExternalBrowserJump = 8,
};
static_assert(sizeof(ActivityPanelBtnGoClickReportGuideType) == 0x4, "ActivityPanelBtnGoClickReportGuideType enum size mismatch");
} // namespace RPG::Client
