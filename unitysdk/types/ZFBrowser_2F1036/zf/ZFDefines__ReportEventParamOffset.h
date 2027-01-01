#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct ZFDefines__ReportEventParamOffset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41169u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ZFDefines__ReportEventParamOffset : ::System::Int32 {
    Param1EventAction = 0,
    Param1EventMouseKeyAction = 8,
    Param1EventMouseType = 16,
    Param1EventFrameType = 8,
};
static_assert(sizeof(ZFDefines__ReportEventParamOffset) == 0x4, "ZFDefines__ReportEventParamOffset enum size mismatch");
} // namespace ZenFulcrum::EmbeddedBrowser
