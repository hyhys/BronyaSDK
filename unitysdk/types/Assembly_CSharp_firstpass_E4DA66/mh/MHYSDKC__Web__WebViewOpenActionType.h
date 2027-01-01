#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Web__WebViewOpenActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48024u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MHYSDKC__Web__WebViewOpenActionType : ::System::Int32 {
    InApp = 0,
    InBrowser = 1,
};
static_assert(sizeof(MHYSDKC__Web__WebViewOpenActionType) == 0x4, "MHYSDKC__Web__WebViewOpenActionType enum size mismatch");
} // namespace MiHoYo::SDK
