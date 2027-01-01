#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct ZFDefines__ReportEventMouseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41166u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ZFDefines__ReportEventMouseType : ::System::Int32 {
    LButton = 0,
    MButton = 1,
    RButton = 2,
};
static_assert(sizeof(ZFDefines__ReportEventMouseType) == 0x4, "ZFDefines__ReportEventMouseType enum size mismatch");
} // namespace ZenFulcrum::EmbeddedBrowser
