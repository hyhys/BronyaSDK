#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatAdditivePropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16614u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatAdditivePropertyType : ::System::Int32 {
    AtkPoint = 0,
    DefPoint = 1,
    MaxRollCountAsAttacker = 2,
    MaxRollCountAsDefender = 3,
    AtkDiceCount = 4,
    DefDiceCount = 5,
    AtkPointFactor = 6,
    DefPointFactor = 7,
    Count = 8,
};
static_assert(sizeof(DiceCombatAdditivePropertyType) == 0x4, "DiceCombatAdditivePropertyType enum size mismatch");
} // namespace RPG::GameCore
