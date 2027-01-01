#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleModelResultType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56003u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleModelResultType : ::System::Int32 {
    Win = 0,
    Lose = 1,
    Draw = 2,
    Unknown = 3,
};
static_assert(sizeof(BattleModelResultType) == 0x4, "BattleModelResultType enum size mismatch");
} // namespace RPG::GameCore
