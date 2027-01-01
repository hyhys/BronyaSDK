#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct PlayerMuteSkillReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45062u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayerMuteSkillReason : ::System::Int32 {
    None = 0,
    Default = 2,
};
static_assert(sizeof(PlayerMuteSkillReason) == 0x4, "PlayerMuteSkillReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
