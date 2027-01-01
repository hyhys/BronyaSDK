#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatStageFirstType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11650u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatStageFirstType : ::System::Int32 {
    Player = 0,
    Enemy = 1,
    Random = 2,
};
static_assert(sizeof(DiceCombatStageFirstType) == 0x4, "DiceCombatStageFirstType enum size mismatch");
} // namespace RPG::GameCore
