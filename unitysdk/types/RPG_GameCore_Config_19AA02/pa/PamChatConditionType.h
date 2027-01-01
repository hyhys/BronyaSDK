#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PamChatConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14837u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PamChatConditionType : ::System::Int32 {
    None = 0,
    DailyFirstLogin = 1,
    FirstObtainAvatar = 2,
    InActivityModuleID = 3,
    PowerGreaterOrEqual = 4,
    NoOtherGreetingTriggered = 5,
    OnlineFinishMainMission = 6,
    HasQuestReward = 7,
};
static_assert(sizeof(PamChatConditionType) == 0x4, "PamChatConditionType enum size mismatch");
} // namespace RPG::GameCore
