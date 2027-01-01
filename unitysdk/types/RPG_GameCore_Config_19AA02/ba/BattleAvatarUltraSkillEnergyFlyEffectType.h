#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleAvatarUltraSkillEnergyFlyEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25748u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleAvatarUltraSkillEnergyFlyEffectType : ::System::Int32 {
    SilverWolf999 = 0,
};
static_assert(sizeof(BattleAvatarUltraSkillEnergyFlyEffectType) == 0x4, "BattleAvatarUltraSkillEnergyFlyEffectType enum size mismatch");
} // namespace RPG::GameCore
