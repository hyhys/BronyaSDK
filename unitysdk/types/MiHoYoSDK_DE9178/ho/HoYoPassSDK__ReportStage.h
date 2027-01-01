#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct HoYoPassSDK__ReportStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8351u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoPassSDK__ReportStage : ::System::Int32 {
    unknownStage = 0,
    loginInvoke = 1,
    loginCaptchaRequired = 2,
    loginCaptchaCompleted = 3,
    loginVerificationRequired = 4,
    loginVerificationCompleted = 5,
    loginCompleted = 8,
    loginBindEmailRequired = 9,
    logoffInvoke = 1,
    logoffVerificationRequired = 2,
    logoffVerificationCompeted = 3,
    logoffCompleted = 6,
    otherLoginInvoke = 1,
    otherLoginVerificationRequired = 2,
    otherLoginVerificationCompleted = 3,
    otherLoginCompleted = 6,
    otherLoginBindEmailRequired = 7,
    otherLoginThirdpartyAccountBinding = 9,
    verifyInvoke = 1,
    verifyCancelled = 3,
    verifyCompleted = 4,
    comboLoginRequestLogin = 2,
    comboLoginSuccessLogin = 3,
    comboLoginFailedLogin = 4,
    comboAgeGateInvoked = 1,
};
static_assert(sizeof(HoYoPassSDK__ReportStage) == 0x4, "HoYoPassSDK__ReportStage enum size mismatch");
} // namespace MiHoYo::SDK::HoYoPass
