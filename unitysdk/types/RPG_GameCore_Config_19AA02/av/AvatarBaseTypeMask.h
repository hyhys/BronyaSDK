#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AvatarBaseTypeMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10736u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarBaseTypeMask : ::System::UInt32 {
    None = 0u,
    Warrior = 2u,
    Rogue = 4u,
    Mage = 8u,
    Shaman = 16u,
    Warlock = 32u,
    Knight = 64u,
    Priest = 128u,
    Memory = 256u,
    Elation = 512u,
    All = 1022u,
};
static_assert(sizeof(AvatarBaseTypeMask) == 0x4, "AvatarBaseTypeMask enum size mismatch");
} // namespace RPG::GameCore
