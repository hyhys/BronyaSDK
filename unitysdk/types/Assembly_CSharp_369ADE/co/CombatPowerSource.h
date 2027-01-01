#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CombatPowerSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61451u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CombatPowerSource : ::System::Int32 {
    Avatar = 0,
    SkillTree = 1,
    Lightcone = 2,
    Relic = 3,
};
static_assert(sizeof(CombatPowerSource) == 0x4, "CombatPowerSource enum size mismatch");
} // namespace RPG::GameCore
