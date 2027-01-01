#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserNative__DownloadAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40976u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BrowserNative__DownloadAction : ::System::Int32 {
    Begin = 0,
    Cancel = 1,
    Pause = 2,
    Resume = 3,
};
static_assert(sizeof(BrowserNative__DownloadAction) == 0x4, "BrowserNative__DownloadAction enum size mismatch");
} // namespace ZenFulcrum::EmbeddedBrowser
