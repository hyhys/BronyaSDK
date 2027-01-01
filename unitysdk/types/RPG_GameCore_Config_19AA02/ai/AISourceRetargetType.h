#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AISourceRetargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16066u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AISourceRetargetType : ::System::Int32 {
    TopActionDelay = 0,
    TurnOwner = 1,
    TargetAndAdjoin = 2,
    TargetAndAdjoin2 = 3,
    AllTeamMember = 4,
    TargetAndServant = 5,
};
static_assert(sizeof(AISourceRetargetType) == 0x4, "AISourceRetargetType enum size mismatch");
} // namespace RPG::GameCore
