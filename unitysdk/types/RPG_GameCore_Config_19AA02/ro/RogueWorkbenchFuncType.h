#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueWorkbenchFuncType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10911u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueWorkbenchFuncType : ::System::Int32 {
    None = 0,
    BuffEnhance = 1,
    BuffReforge = 2,
    FormulaReforge = 3,
    MiracleCompose = 4,
    MiracleReforge = 5,
    MagicScepterShop = 6,
    MagicUnitShop = 7,
    MagicUnitCompose = 8,
    MagicUnitReforge = 9,
    MagicScepterLevelUp = 10,
    HexEquipment = 11,
    AncientCoinTradeBuy = 12,
    AncientCoinTradeSell = 13,
    AncientCoinTradeLeverageBuy = 14,
    AncientCoinRecycle = 15,
};
static_assert(sizeof(RogueWorkbenchFuncType) == 0x4, "RogueWorkbenchFuncType enum size mismatch");
} // namespace RPG::GameCore
