#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatPopupSkillDescShowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79650u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatPopupSkillDescShowType : ::System::Int32 {
    PreparePage = 0,
    ResultWin = 1,
    ResultLose = 2,
};
static_assert(sizeof(DiceCombatPopupSkillDescShowType) == 0x4, "DiceCombatPopupSkillDescShowType enum size mismatch");
} // namespace RPG::Client::DiceCombat
