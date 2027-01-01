#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserNative__NewWindowAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40979u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BrowserNative__NewWindowAction : ::System::Int32 {
    NWA_IGNORE = 1,
    NWA_REDIRECT = 2,
    NWA_NEW_BROWSER = 3,
    NWA_NEW_WINDOW = 4,
};
static_assert(sizeof(BrowserNative__NewWindowAction) == 0x4, "BrowserNative__NewWindowAction enum size mismatch");
} // namespace ZenFulcrum::EmbeddedBrowser
