#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct HoYoPassSDK__AgeGateConfirmDialogType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8346u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoPassSDK__AgeGateConfirmDialogType : ::System::Int32 {
    None = 0,
    PendingParentalConsent = 1,
    NoBirthday = 2,
    NoPermission = 3,
};
static_assert(sizeof(HoYoPassSDK__AgeGateConfirmDialogType) == 0x4, "HoYoPassSDK__AgeGateConfirmDialogType enum size mismatch");
} // namespace MiHoYo::SDK::HoYoPass
