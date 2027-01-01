#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::TeamTowersCore {
namespace offsets {
struct TeamTowersColiiderTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38745u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTowersColiiderTag : ::System::Byte {
    Brick = 1u,
    DeadArea = 2u,
};
static_assert(sizeof(TeamTowersColiiderTag) == 0x1, "TeamTowersColiiderTag enum size mismatch");
} // namespace RPG::Client::LittleGameShare::TeamTowersCore
