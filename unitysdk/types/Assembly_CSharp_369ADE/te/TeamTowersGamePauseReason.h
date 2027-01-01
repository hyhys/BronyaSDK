#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersGamePauseReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83786u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTowersGamePauseReason : ::System::Int32 {
    None = 0,
    Task = 1,
    UI = 2,
};
static_assert(sizeof(TeamTowersGamePauseReason) == 0x4, "TeamTowersGamePauseReason enum size mismatch");
} // namespace RPG::Client::TeamTowers
