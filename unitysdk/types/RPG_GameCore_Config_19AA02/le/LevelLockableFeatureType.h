#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelLockableFeatureType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19072u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelLockableFeatureType : ::System::Int32 {
    Unknow = 0,
    LinkAttack_Obsolete = 1,
    TeamBoostPoint = 2,
    UISkill02 = 3,
    UISkill03 = 4,
    TurnStartPage = 5,
};
static_assert(sizeof(LevelLockableFeatureType) == 0x4, "LevelLockableFeatureType enum size mismatch");
} // namespace RPG::GameCore
