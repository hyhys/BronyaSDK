#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct PlayerHitReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43980u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayerHitReason : ::System::Int32 {
    Enemy = 0,
    EnemyBothSide = 1,
    Block = 2,
    BlockBothSide = 3,
    Bullet = 4,
};
static_assert(sizeof(PlayerHitReason) == 0x4, "PlayerHitReason enum size mismatch");
} // namespace RPG::Client::LittleGame
