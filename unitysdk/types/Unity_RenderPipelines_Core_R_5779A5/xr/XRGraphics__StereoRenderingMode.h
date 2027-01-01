#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct XRGraphics__StereoRenderingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37199u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XRGraphics__StereoRenderingMode : ::System::Int32 {
    MultiPass = 0,
    SinglePass = 1,
    SinglePassInstanced = 2,
    SinglePassMultiView = 3,
};
static_assert(sizeof(XRGraphics__StereoRenderingMode) == 0x4, "XRGraphics__StereoRenderingMode enum size mismatch");
} // namespace UnityEngine::Rendering
