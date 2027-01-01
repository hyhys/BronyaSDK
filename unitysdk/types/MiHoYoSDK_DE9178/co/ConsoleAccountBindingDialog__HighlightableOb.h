#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Console {
namespace offsets {
struct ConsoleAccountBindingDialog__HighlightableObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9110u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConsoleAccountBindingDialog__HighlightableObject : ::System::Int32 {
    AccountInputField = 0,
    CaptchaInputField = 1,
    AgreementCheckbox = 2,
    BindButton = 3,
};
static_assert(sizeof(ConsoleAccountBindingDialog__HighlightableObject) == 0x4, "ConsoleAccountBindingDialog__HighlightableObject enum size mismatch");
} // namespace MiHoYo::SDK::Console
