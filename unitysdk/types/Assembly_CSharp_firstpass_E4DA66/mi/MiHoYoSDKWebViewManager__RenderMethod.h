#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKWebViewManager__RenderMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48490u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MiHoYoSDKWebViewManager__RenderMethod : ::System::Int32 {
    OsrLegacy = 0,
    OsrOptimize = 1,
    Isr = 2,
};
static_assert(sizeof(MiHoYoSDKWebViewManager__RenderMethod) == 0x4, "MiHoYoSDKWebViewManager__RenderMethod enum size mismatch");
} // namespace MiHoYo::SDK
