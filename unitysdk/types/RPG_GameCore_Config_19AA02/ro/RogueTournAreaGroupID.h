#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueTournAreaGroupID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15462u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournAreaGroupID : ::System::Int32 {
    None = 0,
    Guide = 1,
    Formal = 2,
    WeekChallenge = 3,
};
static_assert(sizeof(RogueTournAreaGroupID) == 0x4, "RogueTournAreaGroupID enum size mismatch");
} // namespace RPG::GameCore
