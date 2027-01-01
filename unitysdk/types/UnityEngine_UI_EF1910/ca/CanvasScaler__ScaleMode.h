#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct CanvasScaler__ScaleMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6787u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CanvasScaler__ScaleMode : ::System::Int32 {
    ConstantPixelSize = 0,
    ScaleWithScreenSize = 1,
    ConstantPhysicalSize = 2,
};
static_assert(sizeof(CanvasScaler__ScaleMode) == 0x4, "CanvasScaler__ScaleMode enum size mismatch");
} // namespace UnityEngine::UI
