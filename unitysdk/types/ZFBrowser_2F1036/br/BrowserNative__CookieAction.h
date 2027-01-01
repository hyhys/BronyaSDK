#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserNative__CookieAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40982u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BrowserNative__CookieAction : ::System::Int32 {
    Delete = 0,
    Create = 1,
};
static_assert(sizeof(BrowserNative__CookieAction) == 0x4, "BrowserNative__CookieAction enum size mismatch");
} // namespace ZenFulcrum::EmbeddedBrowser
