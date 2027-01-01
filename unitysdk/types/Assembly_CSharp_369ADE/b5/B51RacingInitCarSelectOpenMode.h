#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingInitCarSelectOpenMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87457u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B51RacingInitCarSelectOpenMode : ::System::Int32 {
    Initial = 0,
    Reselect = 1,
};
static_assert(sizeof(B51RacingInitCarSelectOpenMode) == 0x4, "B51RacingInitCarSelectOpenMode enum size mismatch");
} // namespace RPG::Client::B51Racing
