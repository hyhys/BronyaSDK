#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AvatarBaseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10735u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarBaseType : ::System::Int32 {
    Unknown = 0,
    Warrior = 1,
    Rogue = 2,
    Mage = 3,
    Shaman = 4,
    Warlock = 5,
    Knight = 6,
    Priest = 7,
    Memory = 8,
    Elation = 9,
    m_Count = 10,
};
static_assert(sizeof(AvatarBaseType) == 0x4, "AvatarBaseType enum size mismatch");
} // namespace RPG::GameCore
