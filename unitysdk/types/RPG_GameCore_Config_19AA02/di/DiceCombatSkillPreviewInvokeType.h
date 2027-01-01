#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatSkillPreviewInvokeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16653u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatSkillPreviewInvokeType : ::System::Int32 {
    OnSelectDice = 1,
    OnRollDiceResult = 2,
};
static_assert(sizeof(DiceCombatSkillPreviewInvokeType) == 0x4, "DiceCombatSkillPreviewInvokeType enum size mismatch");
} // namespace RPG::GameCore
