#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct WeaponTypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17097u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WeaponTypeEnum : ::System::Int32 {
    WP_Punch = 0,
    WP_Bullet = 1,
    WP_Punch_Mech = 2,
    WP_Scythe = 3,
    WP_Sword = 4,
    WP_Sword_Long = 5,
    WP_Explode = 6,
    WP_Silence = 7,
    WP_Magic = 8,
};
static_assert(sizeof(WeaponTypeEnum) == 0x4, "WeaponTypeEnum enum size mismatch");
} // namespace RPG::GameCore
