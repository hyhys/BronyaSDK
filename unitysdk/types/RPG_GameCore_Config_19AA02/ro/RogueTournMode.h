#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueTournMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10933u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournMode : ::System::Int32 {
    Permanent = 0,
    Tourn1 = 1,
    Tourn2 = 2,
    Tourn3 = 3,
};
static_assert(sizeof(RogueTournMode) == 0x4, "RogueTournMode enum size mismatch");
} // namespace RPG::GameCore
