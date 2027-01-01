#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Console__ActivityPlatform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48015u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MHYSDKC__Console__ActivityPlatform : ::System::Int32 {
    Unknown = 0,
    XboxOne = 1,
    WindowsOneCore = 2,
    Win32 = 3,
    Scarlett = 4,
    iOS = 20,
    Android = 30,
    Nintendo = 40,
    PlayStation = 50,
    All = 60,
};
static_assert(sizeof(MHYSDKC__Console__ActivityPlatform) == 0x4, "MHYSDKC__Console__ActivityPlatform enum size mismatch");
} // namespace MiHoYo::SDK
