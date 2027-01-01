#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct PlayerDisableInteractReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45063u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayerDisableInteractReason : ::System::Int32 {
    None = 0,
    Default = 2,
    Task = 4,
};
static_assert(sizeof(PlayerDisableInteractReason) == 0x4, "PlayerDisableInteractReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
