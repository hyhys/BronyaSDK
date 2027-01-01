#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HeroPathType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10779u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HeroPathType : ::System::Int32 {
    Unknown = 0,
    Warrior = 190,
    Rogue = 191,
    Mage = 192,
    Shaman = 193,
    Warlock = 194,
    Knight = 195,
    Priest = 196,
};
static_assert(sizeof(HeroPathType) == 0x4, "HeroPathType enum size mismatch");
} // namespace RPG::GameCore
