#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TutorialBattleOperationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25953u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TutorialBattleOperationType : ::System::Int32 {
    Invalid = 0,
    SelectAttack = 1,
    SelectSkill = 2,
    UseAttack = 3,
    UseSkill = 4,
    SelectUltraByIndex = 5,
    SelectUltraByAvatarID = 6,
    UseUltra = 7,
    BattleEvent = 8,
    BattleQTE = 9,
    AssistSkill = 10,
    UltraSubSkill01 = 11,
    UltraSubSkill02 = 12,
};
static_assert(sizeof(TutorialBattleOperationType) == 0x4, "TutorialBattleOperationType enum size mismatch");
} // namespace RPG::GameCore
