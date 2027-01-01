#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct PlayerBehaviorFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45064u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayerBehaviorFlag : ::System::Int32 {
    None = 0,
    Invulnerable = 1,
    Invincible = 2,
    DashInvincible = 4,
    PortalInvincible = 8,
};
static_assert(sizeof(PlayerBehaviorFlag) == 0x4, "PlayerBehaviorFlag enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
