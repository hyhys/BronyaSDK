#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct MeshShape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39523u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MeshShape : ::System::Int32 {
    Box = 0,
    Sphere = 1,
    Capsule = 2,
    Mesh = 3,
};
static_assert(sizeof(MeshShape) == 0x4, "MeshShape enum size mismatch");
} // namespace RPG::CustomRP
