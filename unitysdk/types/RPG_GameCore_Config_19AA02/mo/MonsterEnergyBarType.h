#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonsterEnergyBarType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25903u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonsterEnergyBarType : ::System::Int32 {
    Normal = 0,
    BossDot = 1,
    Hulei = 2,
    FireProwler = 3,
    Theoroi = 4,
    Custom = 5,
    HitCount = 6,
    Progress = 7,
    AttackTypeMechanicShield = 8,
};
static_assert(sizeof(MonsterEnergyBarType) == 0x4, "MonsterEnergyBarType enum size mismatch");
} // namespace RPG::GameCore
