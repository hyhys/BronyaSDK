#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TeamTowersPlayerInputType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25691u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTowersPlayerInputType : ::System::Int32 {
    Invalid = 0,
    Move = 1,
    Rotate = 2,
    Down = 3,
};
static_assert(sizeof(TeamTowersPlayerInputType) == 0x4, "TeamTowersPlayerInputType enum size mismatch");
} // namespace RPG::GameCore
