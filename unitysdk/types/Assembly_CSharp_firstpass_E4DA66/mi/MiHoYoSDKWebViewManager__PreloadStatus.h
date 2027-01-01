#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKWebViewManager__PreloadStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48489u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MiHoYoSDKWebViewManager__PreloadStatus : ::System::Int32 {
    PreloadNone = 0,
    PreloadBaseStart = 1,
    PreloadBaseFinish = 2,
    PreloadFinish = 3,
};
static_assert(sizeof(MiHoYoSDKWebViewManager__PreloadStatus) == 0x4, "MiHoYoSDKWebViewManager__PreloadStatus enum size mismatch");
} // namespace MiHoYo::SDK
