#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HipplenConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12040u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenConditionType : ::System::Int32 {
    None = 0,
    WorkList = 1,
    AgendaFirstWork = 2,
    CycleList = 3,
    CycleTrialGrade = 4,
    StatGrade = 5,
    WorkType = 6,
    MiniGameList = 7,
    StatValue = 8,
};
static_assert(sizeof(HipplenConditionType) == 0x4, "HipplenConditionType enum size mismatch");
} // namespace RPG::GameCore
