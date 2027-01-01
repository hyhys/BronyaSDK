#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserNative__LoadChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40973u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BrowserNative__LoadChange : ::System::Int32 {
    LC_STOP = 1,
    LC_RELOAD = 2,
    LC_FORCE_RELOAD = 3,
};
static_assert(sizeof(BrowserNative__LoadChange) == 0x4, "BrowserNative__LoadChange enum size mismatch");
} // namespace ZenFulcrum::EmbeddedBrowser
