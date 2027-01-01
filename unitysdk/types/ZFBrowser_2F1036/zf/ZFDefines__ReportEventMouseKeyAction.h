#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct ZFDefines__ReportEventMouseKeyAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41167u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ZFDefines__ReportEventMouseKeyAction : ::System::Int32 {
    Down = 0,
    Up = 1,
};
static_assert(sizeof(ZFDefines__ReportEventMouseKeyAction) == 0x4, "ZFDefines__ReportEventMouseKeyAction enum size mismatch");
} // namespace ZenFulcrum::EmbeddedBrowser
