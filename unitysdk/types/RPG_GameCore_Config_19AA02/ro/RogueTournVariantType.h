#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueTournVariantType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10928u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournVariantType : ::System::Int32 {
    None = 0,
    BattleDouble = 302,
    BattleTriple = 303,
    BattlePumanDouble = 305,
    BattlePumanTriple = 306,
    EncounterSingle = 401,
    EncounterDouble = 402,
    EventNone = 500,
    EventSingle = 501,
    EventDouble = 502,
    EventTriple = 503,
    CoinNormal = 601,
    CoinEnhanced = 602,
    RewardSingle = 801,
    RewardDouble = 802,
    HiddenMiracleCompose = 1201,
    HiddenSlotMachine = 1202,
    HiddenFortuneWheel = 1203,
    HiddenChest = 1204,
};
static_assert(sizeof(RogueTournVariantType) == 0x4, "RogueTournVariantType enum size mismatch");
} // namespace RPG::GameCore
