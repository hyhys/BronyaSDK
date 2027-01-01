#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildFeatureType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25750u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EvolveBuildFeatureType : ::System::Int32 {
    None = 0,
    MinLvGearLvUpOnWave = 1,
    Lv6IsLvMax = 2,
    GearInitLv2 = 4,
    BigTreasure = 8,
    GetPluginResonance = 16,
    AutoForge = 32,
    AddWeaponSlot = 64,
};
static_assert(sizeof(EvolveBuildFeatureType) == 0x4, "EvolveBuildFeatureType enum size mismatch");
} // namespace RPG::GameCore
