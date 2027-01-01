#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct UpgradeAvatarSubRelicType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15983u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UpgradeAvatarSubRelicType : ::System::Int32 {
    None = 0,
    Base = 1,
    LowSpeed = 2,
    HighSpeed = 3,
    HighAttack = 4,
    HighDefence = 5,
    HighHP = 6,
    HighBreakDamage = 7,
    DOT = 8,
};
static_assert(sizeof(UpgradeAvatarSubRelicType) == 0x4, "UpgradeAvatarSubRelicType enum size mismatch");
} // namespace RPG::GameCore
