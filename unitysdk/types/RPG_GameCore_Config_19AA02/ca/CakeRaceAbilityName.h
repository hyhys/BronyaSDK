#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceAbilityName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19104u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceAbilityName : ::System::Int32 {
    Normal = 0,
    GuinaifenSkill01 = 1,
    March7thSkill01 = 2,
    UseItemTrash = 4,
    UseItemFood = 5,
    TrashPassiveSkill01 = 6,
    KlaraPassiveSkill01 = 7,
    HeiTaSkill01 = 8,
    KafukaSkill01 = 9,
    RobinSkill01 = 10,
    QingqueSkill01 = 11,
    UseItemRocket = 12,
    UseItemTrapShield = 13,
};
static_assert(sizeof(CakeRaceAbilityName) == 0x4, "CakeRaceAbilityName enum size mismatch");
} // namespace RPG::GameCore
