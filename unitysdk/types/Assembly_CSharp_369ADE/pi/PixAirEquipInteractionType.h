#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirEquipInteractionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81202u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirEquipInteractionType : ::System::Int32 {
    Haste = 0,
    Charge = 1,
    Jam = 2,
    InstantUse = 3,
    Immune = 4,
    BoostDamage = 5,
    BoostShield = 6,
    BoostBurn = 7,
    BoostJam = 8,
    BoostMultiCast = 9,
    ReduceBaseCooldown = 10,
    DamageBoostPercent = 11,
    ShieldBoostPercent = 12,
    BurnBoostPercent = 13,
    DamageFromShieldPercent = 14,
    DamageFromBurnPercent = 15,
    ShieldFromDamagePercent = 16,
    ShieldFromBurnPercent = 17,
    BurnFromDamagePercent = 18,
    BurnFromShieldPercent = 19,
};
static_assert(sizeof(PixAirEquipInteractionType) == 0x4, "PixAirEquipInteractionType enum size mismatch");
} // namespace RPG::Client::LittleGame::PixAir
