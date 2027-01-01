#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserNative__ChangeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40975u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BrowserNative__ChangeType : ::System::Int32 {
    CHT_CURSOR = 0,
    CHT_BROWSER_CLOSE = 1,
    CHT_FETCH_FINISHED = 2,
    CHT_FETCH_FAILED = 3,
    CHT_LOAD_STARTS = 4,
    CHT_LOAD_FINISHED = 5,
    CHT_CERT_ERROR = 6,
    CHT_SAD_TAB = 7,
    CHT_DOWNLOAD_STARTED = 8,
    CHT_DOWNLOAD_STATUS = 9,
    CHT_FOCUSED_NODE = 10,
    CHT_GET_UNIWEBVIEW_MSG = 11,
    CHT_BEFORE_NAVIGATION = 12,
};
static_assert(sizeof(BrowserNative__ChangeType) == 0x4, "BrowserNative__ChangeType enum size mismatch");
} // namespace ZenFulcrum::EmbeddedBrowser
