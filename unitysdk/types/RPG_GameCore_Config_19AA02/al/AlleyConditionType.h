#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AlleyConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10815u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlleyConditionType : ::System::Int32 {
    None = 0,
    FinishMainMission = 1,
    AlleyCoin = 2,
    TriggerTiming = 3,
    TakeMainMission = 4,
    AlleyOrderFinish = 5,
};
static_assert(sizeof(AlleyConditionType) == 0x4, "AlleyConditionType enum size mismatch");
} // namespace RPG::GameCore
