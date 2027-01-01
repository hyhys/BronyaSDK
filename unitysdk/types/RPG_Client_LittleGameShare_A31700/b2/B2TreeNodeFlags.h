#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2TreeNodeFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38387u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B2TreeNodeFlags : ::System::Int32 {
    b2_allocatedNode = 1,
    b2_enlargedNode = 2,
    b2_leafNode = 4,
};
static_assert(sizeof(B2TreeNodeFlags) == 0x4, "B2TreeNodeFlags enum size mismatch");
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
