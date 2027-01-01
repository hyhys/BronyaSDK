#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct HoYoPassSDK__AgeGateStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8345u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoPassSDK__AgeGateStage : ::System::Int32 {
    Unknown = 0,
    ShowConfirmDialog = 1,
    ShowBirthdayInput = 2,
    ShowAgeGateWebview = 3,
    VerificationPassed = 4,
    ShowAgeAppealConfirmDialog = 5,
};
static_assert(sizeof(HoYoPassSDK__AgeGateStage) == 0x4, "HoYoPassSDK__AgeGateStage enum size mismatch");
} // namespace MiHoYo::SDK::HoYoPass
