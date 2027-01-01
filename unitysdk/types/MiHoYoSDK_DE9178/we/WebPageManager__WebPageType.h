#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct WebPageManager__WebPageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8401u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WebPageManager__WebPageType : ::System::Int32 {
    Unknown = 0,
    RegisterAccount = 1,
    ForgotPassword = 2,
    Verification = 3,
    EmailBinding = 4,
    UserCenter = 5,
    AgeGate = 6,
    ThirdpartyAccountBinding = 7,
    AgeAppeal = 8,
    ForceThirdpartyAccountBinding = 9,
    AgeAssurance = 10,
};
static_assert(sizeof(WebPageManager__WebPageType) == 0x4, "WebPageManager__WebPageType enum size mismatch");
} // namespace MiHoYo::SDK::HoYoPass
