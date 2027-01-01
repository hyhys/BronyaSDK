#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2NormalType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38311u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B2NormalType : ::System::Int32 {
    b2_normalSkip = 0,
    b2_normalAdmit = 1,
    b2_normalSnap = 2,
};
static_assert(sizeof(B2NormalType) == 0x4, "B2NormalType enum size mismatch");
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
