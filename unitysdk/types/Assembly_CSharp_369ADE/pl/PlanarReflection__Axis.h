#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlanarReflection__Axis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73344u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanarReflection__Axis : ::System::Int32 {
    X = 0,
    Y = 1,
    Z = 2,
    NegX = 3,
    NegY = 4,
    NegZ = 5,
};
static_assert(sizeof(PlanarReflection__Axis) == 0x4, "PlanarReflection__Axis enum size mismatch");
} // namespace RPG::Client
