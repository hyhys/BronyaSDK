#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HipplenEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12036u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenEffectType : ::System::Int32 {
    None = 0,
    StatChange = 1,
    StatChangeAddition = 2,
    StatGetRatio = 3,
    StatReduceRatio = 4,
    SpecificWorkAdditionStat = 5,
    IncidentWorkReplaceOption = 6,
    MiniGameAddGrade = 7,
    CarryGoodsMiniGameParamChange = 9,
    SeekGoodsMiniGameParamChange = 10,
    CountChimeraMiniGameParamChange = 11,
    LeftEnergyTrans = 12,
    OverflowEnergyTrans = 13,
    BuffStatChange = 14,
};
static_assert(sizeof(HipplenEffectType) == 0x4, "HipplenEffectType enum size mismatch");
} // namespace RPG::GameCore
