#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::TeamTowersCore {
namespace offsets {
struct PlayerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38678u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayerState : ::System::Int32 {
    Alive = 0,
    Dead = 1,
    Leave = 2,
};
static_assert(sizeof(PlayerState) == 0x4, "PlayerState enum size mismatch");
} // namespace RPG::Client::LittleGameShare::TeamTowersCore
