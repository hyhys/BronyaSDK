#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct ZFDefines__ReportEventFrameType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41165u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ZFDefines__ReportEventFrameType : ::System::Int32 {
    Unknown = 0,
    Paint = 1,
};
static_assert(sizeof(ZFDefines__ReportEventFrameType) == 0x4, "ZFDefines__ReportEventFrameType enum size mismatch");
} // namespace ZenFulcrum::EmbeddedBrowser
