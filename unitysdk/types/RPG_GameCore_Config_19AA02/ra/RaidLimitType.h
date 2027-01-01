#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RaidLimitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15107u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RaidLimitType : ::System::Int32 {
    Unknown = 0,
    IncludeAvatar = 1,
    TeamLevel = 2,
    HasMainMission = 3,
    TeamAvatarMinCount = 4,
    FinishQuest = 5,
    IncludeAnyHeroAvatar = 6,
};
static_assert(sizeof(RaidLimitType) == 0x4, "RaidLimitType enum size mismatch");
} // namespace RPG::GameCore
