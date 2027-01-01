#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginFrameCapture__CaptureCameraType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73248u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoEffectPluginFrameCapture__CaptureCameraType : ::System::Int32 {
    MainCamera = 0,
    UI3DCamera = 1,
    UICamera = 2,
};
static_assert(sizeof(MonoEffectPluginFrameCapture__CaptureCameraType) == 0x4, "MonoEffectPluginFrameCapture__CaptureCameraType enum size mismatch");
} // namespace RPG::Client
