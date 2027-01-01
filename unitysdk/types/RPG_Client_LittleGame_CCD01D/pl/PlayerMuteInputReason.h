#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct PlayerMuteInputReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45061u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayerMuteInputReason : ::System::Int32 {
    None = 0,
    Default = 2,
    GravityBoard = 4,
    Interact = 8,
    WindowStage = 16,
};
static_assert(sizeof(PlayerMuteInputReason) == 0x4, "PlayerMuteInputReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
