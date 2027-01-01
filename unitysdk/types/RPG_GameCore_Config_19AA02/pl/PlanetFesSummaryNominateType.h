#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesSummaryNominateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12697u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesSummaryNominateType : ::System::Int32 {
    None = 0,
    FinishBusinessDay = 1,
    ActiveCard = 2,
    EventAvatarVisit = 3,
    EventPamCargo = 4,
    UseSkillPoint = 5,
    SendCard = 6,
    EventBonusAll = 7,
    EventBonusLarge = 8,
    NoneFinish = 9,
};
static_assert(sizeof(PlanetFesSummaryNominateType) == 0x4, "PlanetFesSummaryNominateType enum size mismatch");
} // namespace RPG::GameCore
