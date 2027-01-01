#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct B51RacingStatType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11256u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B51RacingStatType : ::System::Int32 {
    None = 0,
    Speed = 1,
    Acceleration = 2,
    Aggressiveness = 3,
    Drift = 4,
    Charge = 5,
};
static_assert(sizeof(B51RacingStatType) == 0x4, "B51RacingStatType enum size mismatch");
} // namespace RPG::GameCore
