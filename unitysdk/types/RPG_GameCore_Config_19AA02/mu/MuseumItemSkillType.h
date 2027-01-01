#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MuseumItemSkillType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14752u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MuseumItemSkillType : ::System::Int32 {
    Unknown = 0,
    GainFunds = 1,
    StatsNeedIncAbs = 2,
    StatsNeedDecAbs = 3,
    StatsNeedIncPercent = 4,
    StatsNeedDecPercent = 5,
    BaseStatsIncPercent = 6,
};
static_assert(sizeof(MuseumItemSkillType) == 0x4, "MuseumItemSkillType enum size mismatch");
} // namespace RPG::GameCore
