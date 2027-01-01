#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CombatPowerAvatarRarityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10776u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CombatPowerAvatarRarityType : ::System::Int32 {
    CombatPowerAvatarRarityType4 = 4,
    CombatPowerAvatarRarityType5 = 5,
};
static_assert(sizeof(CombatPowerAvatarRarityType) == 0x4, "CombatPowerAvatarRarityType enum size mismatch");
} // namespace RPG::GameCore
