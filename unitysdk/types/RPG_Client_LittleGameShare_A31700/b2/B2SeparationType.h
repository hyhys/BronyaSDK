#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2SeparationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38346u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B2SeparationType : ::System::Int32 {
    b2_pointsType = 0,
    b2_faceAType = 1,
    b2_faceBType = 2,
};
static_assert(sizeof(B2SeparationType) == 0x4, "B2SeparationType enum size mismatch");
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
