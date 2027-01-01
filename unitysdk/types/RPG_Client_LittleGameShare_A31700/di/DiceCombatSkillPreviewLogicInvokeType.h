#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::DiceCombatCore {
namespace offsets {
struct DiceCombatSkillPreviewLogicInvokeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38090u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatSkillPreviewLogicInvokeType : ::System::Int32 {
    OnSelectDice = 1,
    OnRollDiceResult = 2,
    OnDiceChange = 3,
    OnPlayerConfirm = 4,
    OnExchange = 5,
};
static_assert(sizeof(DiceCombatSkillPreviewLogicInvokeType) == 0x4, "DiceCombatSkillPreviewLogicInvokeType enum size mismatch");
} // namespace RPG::LittleGameShare::DiceCombatCore
