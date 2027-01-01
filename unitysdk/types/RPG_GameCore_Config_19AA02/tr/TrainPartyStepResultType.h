#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyStepResultType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15972u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrainPartyStepResultType : ::System::Int32 {
    TrainPartyStepResultNone = 0,
    TrainPartyStepResultMission = 1,
    TrainPartyStepResultStatic = 2,
    TrainPartyStepResultDynamicConfig = 3,
};
static_assert(sizeof(TrainPartyStepResultType) == 0x4, "TrainPartyStepResultType enum size mismatch");
} // namespace RPG::GameCore
