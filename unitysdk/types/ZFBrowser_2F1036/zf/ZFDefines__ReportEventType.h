#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct ZFDefines__ReportEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41164u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ZFDefines__ReportEventType : ::System::Int32 {
    Unknown = 0,
    Mouse = 1,
    Key = 2,
    Frame = 4,
    All = 7,
};
static_assert(sizeof(ZFDefines__ReportEventType) == 0x4, "ZFDefines__ReportEventType enum size mismatch");
} // namespace ZenFulcrum::EmbeddedBrowser
