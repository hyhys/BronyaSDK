#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarDetailDisplayMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87465u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B51RacingCarDetailDisplayMode : ::System::Int32 {
    Normal = 0,
    DevelopTarget = 1,
    DriverBonus = 2,
};
static_assert(sizeof(B51RacingCarDetailDisplayMode) == 0x4, "B51RacingCarDetailDisplayMode enum size mismatch");
} // namespace RPG::Client::B51Racing
