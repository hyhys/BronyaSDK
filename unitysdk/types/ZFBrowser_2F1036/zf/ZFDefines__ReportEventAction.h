#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct ZFDefines__ReportEventAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41168u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ZFDefines__ReportEventAction : ::System::Int32 {
    Begin = 0,
    End = 1,
};
static_assert(sizeof(ZFDefines__ReportEventAction) == 0x4, "ZFDefines__ReportEventAction enum size mismatch");
} // namespace ZenFulcrum::EmbeddedBrowser
