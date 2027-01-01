#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateCoinIncomeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10842u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateCoinIncomeType : ::System::Int32 {
    None = 0,
    Round = 1,
    BattleWin = 2,
    Reiju = 3,
    Trait = 4,
};
static_assert(sizeof(FateCoinIncomeType) == 0x4, "FateCoinIncomeType enum size mismatch");
} // namespace RPG::GameCore
