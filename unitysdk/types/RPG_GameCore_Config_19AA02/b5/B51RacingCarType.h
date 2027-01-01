#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct B51RacingCarType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11253u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B51RacingCarType : ::System::Int32 {
    None = 0,
    Player = 1,
    Enemy = 2,
};
static_assert(sizeof(B51RacingCarType) == 0x4, "B51RacingCarType enum size mismatch");
} // namespace RPG::GameCore
