#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct GraphicRaycaster__BlockingObjects_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6744u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GraphicRaycaster__BlockingObjects : ::System::Int32 {
    None = 0,
    TwoD = 1,
    ThreeD = 2,
    All = 3,
};
static_assert(sizeof(GraphicRaycaster__BlockingObjects) == 0x4, "GraphicRaycaster__BlockingObjects enum size mismatch");
} // namespace UnityEngine::UI
