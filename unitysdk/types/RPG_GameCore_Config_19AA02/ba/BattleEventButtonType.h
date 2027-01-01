#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleEventButtonType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10706u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleEventButtonType : ::System::Int32 {
    None = 0,
    Attack = 1,
    Buff = 2,
    Debuff = 3,
    Heliobus = 4,
};
static_assert(sizeof(BattleEventButtonType) == 0x4, "BattleEventButtonType enum size mismatch");
} // namespace RPG::GameCore
