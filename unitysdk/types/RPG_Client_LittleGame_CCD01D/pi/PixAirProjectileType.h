#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirProjectileType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45371u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirProjectileType : ::System::Int32 {
    Invalid = 0,
    Missle = 1,
    Bullet = 2,
    Laser = 3,
};
static_assert(sizeof(PixAirProjectileType) == 0x4, "PixAirProjectileType enum size mismatch");
} // namespace RPG::Client::LittleGame::PixAir
