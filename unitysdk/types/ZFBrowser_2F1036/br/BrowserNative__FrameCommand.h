#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserNative__FrameCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40981u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BrowserNative__FrameCommand : ::System::Int32 {
    Undo = 0,
    Redo = 1,
    Cut = 2,
    Copy = 3,
    Paste = 4,
    Delete = 5,
    SelectAll = 6,
    ViewSource = 7,
};
static_assert(sizeof(BrowserNative__FrameCommand) == 0x4, "BrowserNative__FrameCommand enum size mismatch");
} // namespace ZenFulcrum::EmbeddedBrowser
