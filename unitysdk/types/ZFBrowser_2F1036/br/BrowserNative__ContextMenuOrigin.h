#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserNative__ContextMenuOrigin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40980u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BrowserNative__ContextMenuOrigin : ::System::Int32 {
    Editable = 2,
    Image = 4,
    Selection = 8,
    Other = 1,
};
static_assert(sizeof(BrowserNative__ContextMenuOrigin) == 0x4, "BrowserNative__ContextMenuOrigin enum size mismatch");
} // namespace ZenFulcrum::EmbeddedBrowser
