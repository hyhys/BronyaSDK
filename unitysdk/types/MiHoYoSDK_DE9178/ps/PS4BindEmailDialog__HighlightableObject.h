#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Console {
namespace offsets {
struct PS4BindEmailDialog__HighlightableObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9134u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PS4BindEmailDialog__HighlightableObject : ::System::Int32 {
    AccountInputField = 0,
    CaptchaInputField = 1,
    BindButton = 2,
};
static_assert(sizeof(PS4BindEmailDialog__HighlightableObject) == 0x4, "PS4BindEmailDialog__HighlightableObject enum size mismatch");
} // namespace MiHoYo::SDK::Console
