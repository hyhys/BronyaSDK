#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TreasureDungeonGridBuffType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12951u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TreasureDungeonGridBuffType : ::System::Int32 {
    None = 0,
    CostExploreAfterAction = 1,
    SummonAfterAction = 2,
    EnhanceAfterAction = 3,
    EnhanceByAroundUnopenGrid = 4,
    AuraAroundMazeBuff = 5,
    ReplaceAfterAction = 6,
};
static_assert(sizeof(TreasureDungeonGridBuffType) == 0x4, "TreasureDungeonGridBuffType enum size mismatch");
} // namespace RPG::GameCore
