#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatEffectSubType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16563u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatEffectSubType : ::System::Int32 {
    AttackEffect = 0,
    CustomID = 1,
};
static_assert(sizeof(DiceCombatEffectSubType) == 0x4, "DiceCombatEffectSubType enum size mismatch");
} // namespace RPG::GameCore
