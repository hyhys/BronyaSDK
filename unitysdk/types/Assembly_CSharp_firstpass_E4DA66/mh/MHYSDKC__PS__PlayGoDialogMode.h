#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__PS__PlayGoDialogMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48006u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MHYSDKC__PS__PlayGoDialogMode : ::System::Int32 {
    Progress = 0,
    LanguageRequest = 1,
};
static_assert(sizeof(MHYSDKC__PS__PlayGoDialogMode) == 0x4, "MHYSDKC__PS__PlayGoDialogMode enum size mismatch");
} // namespace MiHoYo::SDK
