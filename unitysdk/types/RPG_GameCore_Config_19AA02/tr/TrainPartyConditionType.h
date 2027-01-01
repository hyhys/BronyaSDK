#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15971u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrainPartyConditionType : ::System::Int32 {
    None = 0,
    TrainPartyConditionLeader = 1,
    TrainPartyConditionProgressID = 2,
    TrainPartyConditionSkillHasDestroyed = 3,
    TrainPartyConditionPassenger = 4,
    TrainPartyConditionEventID = 5,
};
static_assert(sizeof(TrainPartyConditionType) == 0x4, "TrainPartyConditionType enum size mismatch");
} // namespace RPG::GameCore
