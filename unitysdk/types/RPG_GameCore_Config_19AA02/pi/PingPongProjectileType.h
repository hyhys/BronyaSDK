#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PingPongProjectileType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17767u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PingPongProjectileType : ::System::Int32 {
    RacketFire = 0,
    RacketIce = 1,
    RacketLinghtning = 2,
    EnemyNormal = 3,
};
static_assert(sizeof(PingPongProjectileType) == 0x4, "PingPongProjectileType enum size mismatch");
} // namespace RPG::GameCore
