#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserNative__MouseButton_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40974u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BrowserNative__MouseButton : ::System::Int32 {
    MBT_LEFT = 0,
    MBT_MIDDLE = 1,
    MBT_RIGHT = 2,
};
static_assert(sizeof(BrowserNative__MouseButton) == 0x4, "BrowserNative__MouseButton enum size mismatch");
} // namespace ZenFulcrum::EmbeddedBrowser
