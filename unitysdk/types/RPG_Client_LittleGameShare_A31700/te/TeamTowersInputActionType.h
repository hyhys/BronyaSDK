#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::TeamTowersCore {
namespace offsets {
struct TeamTowersInputActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38699u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTowersInputActionType : ::System::Int32 {
    None = 0,
    Left = 1,
    Right = 2,
    Rotate = 3,
    Backup = 4,
    Down = 5,
};
static_assert(sizeof(TeamTowersInputActionType) == 0x4, "TeamTowersInputActionType enum size mismatch");
} // namespace RPG::Client::LittleGameShare::TeamTowersCore
