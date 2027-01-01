#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct B51RacingDisplayCarType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25706u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B51RacingDisplayCarType : ::System::Int32 {
    Current = 0,
    FirstSeason = 1,
    SecondSeason = 2,
};
static_assert(sizeof(B51RacingDisplayCarType) == 0x4, "B51RacingDisplayCarType enum size mismatch");
} // namespace RPG::GameCore
