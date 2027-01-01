#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceTriggerConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11367u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceTriggerConditionType : ::System::Int32 {
    MainCatIDIs = 0,
    SubCatIDIs = 1,
    MainCatRankIs = 2,
    MainCatMoveStateIs = 3,
    MainCatLastMoveStateIs = 4,
    CatContainAll = 5,
    FieldIDIs = 6,
    SectionIndexIs = 7,
    TheCatGetSupportedEquals = 8,
    TheCatGetSupportedGreaterThan = 9,
    MostPopularCatUnique = 10,
    BattleItemIDIs = 11,
    GroundedCount = 12,
    FieldEffectID = 13,
    MainCatGetSupportedEquals = 14,
    MainCatGetSupportedGreaterThan = 15,
};
static_assert(sizeof(CakeRaceTriggerConditionType) == 0x4, "CakeRaceTriggerConditionType enum size mismatch");
} // namespace RPG::GameCore
