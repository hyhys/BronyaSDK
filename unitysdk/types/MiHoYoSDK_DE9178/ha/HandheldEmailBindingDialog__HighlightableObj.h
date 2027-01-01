#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct HandheldEmailBindingDialog__HighlightableObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8923u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HandheldEmailBindingDialog__HighlightableObject : ::System::Int32 {
    MailInputField = 0,
    CaptchaInputField = 1,
    AgreementCheckbox = 2,
    BindButton = 3,
};
static_assert(sizeof(HandheldEmailBindingDialog__HighlightableObject) == 0x4, "HandheldEmailBindingDialog__HighlightableObject enum size mismatch");
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
