#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ProceduralShapeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76011u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ProceduralShapeType : ::System::Int32 {
    Rectangle = 0,
    Circle = 1,
    Polygon = 2,
};
static_assert(sizeof(ProceduralShapeType) == 0x4, "ProceduralShapeType enum size mismatch");
} // namespace RPG::Client
