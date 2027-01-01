#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCtrlCamera__CtrlCameraMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73230u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoEffectPluginCtrlCamera__CtrlCameraMask : ::System::Int32 {
    Transform = 1,
    Projection = 2,
    OrthographicSize = 4,
    ClippingPlane = 8,
    Fov = 16,
    CullingMask = 32,
};
static_assert(sizeof(MonoEffectPluginCtrlCamera__CtrlCameraMask) == 0x4, "MonoEffectPluginCtrlCamera__CtrlCameraMask enum size mismatch");
} // namespace RPG::Client
