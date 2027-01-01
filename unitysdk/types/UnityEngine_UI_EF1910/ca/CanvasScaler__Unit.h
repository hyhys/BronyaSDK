#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct CanvasScaler__Unit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6789u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CanvasScaler__Unit : ::System::Int32 {
    Centimeters = 0,
    Millimeters = 1,
    Inches = 2,
    Points = 3,
    Picas = 4,
};
static_assert(sizeof(CanvasScaler__Unit) == 0x4, "CanvasScaler__Unit enum size mismatch");
} // namespace UnityEngine::UI
