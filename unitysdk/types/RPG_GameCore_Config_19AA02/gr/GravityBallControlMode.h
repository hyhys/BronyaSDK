#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GravityBallControlMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25615u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GravityBallControlMode : ::System::Int32 {
    AD = 0,
    Space = 1,
};
static_assert(sizeof(GravityBallControlMode) == 0x4, "GravityBallControlMode enum size mismatch");
} // namespace RPG::GameCore
