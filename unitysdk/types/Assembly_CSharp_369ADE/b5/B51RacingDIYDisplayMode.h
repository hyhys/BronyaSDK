#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDIYDisplayMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87451u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B51RacingDIYDisplayMode : ::System::Int32 {
    CycleDIY = 0,
    ChallengeDIY = 1,
};
static_assert(sizeof(B51RacingDIYDisplayMode) == 0x4, "B51RacingDIYDisplayMode enum size mismatch");
} // namespace RPG::Client::B51Racing
