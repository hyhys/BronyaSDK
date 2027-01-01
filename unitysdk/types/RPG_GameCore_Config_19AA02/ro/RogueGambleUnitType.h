#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueGambleUnitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10910u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueGambleUnitType : ::System::Int32 {
    BuffCommon = 101,
    BuffRare = 102,
    BuffLegendary = 103,
    MiracleCommon = 201,
    MiracleRare = 202,
    MiracleLegendary = 203,
    MiracleNegative = 204,
    Coin = 301,
    MagicUnitCommon = 401,
    MagicUnitRare = 402,
    MagicUnitLegendary = 403,
};
static_assert(sizeof(RogueGambleUnitType) == 0x4, "RogueGambleUnitType enum size mismatch");
} // namespace RPG::GameCore
