#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TriggerShape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17956u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TriggerShape : ::System::Int32 {
    Sphere = 0,
    Box = 1,
    Capsule = 2,
    Polygon = 3,
    GeometrySphere = 4,
    GeometryBox = 5,
};
static_assert(sizeof(TriggerShape) == 0x4, "TriggerShape enum size mismatch");
} // namespace RPG::GameCore
