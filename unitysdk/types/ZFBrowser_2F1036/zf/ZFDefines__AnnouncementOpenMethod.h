#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct ZFDefines__AnnouncementOpenMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41170u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ZFDefines__AnnouncementOpenMethod : ::System::Int32 {
    None = 0,
    OpenInternal = 1,
    OpenOutside = 2,
};
static_assert(sizeof(ZFDefines__AnnouncementOpenMethod) == 0x4, "ZFDefines__AnnouncementOpenMethod enum size mismatch");
} // namespace ZenFulcrum::EmbeddedBrowser
