#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TeamLimitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10784u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamLimitType : ::System::Int32 {
    Unknown = 0,
    IncludeAvatar = 1,
    TeamLevel = 2,
    TeamAvatarMinCount = 3,
    IncludeAnyHeroAvatar = 4,
    ForbidReplace = 5,
    IncludeMultiPathAvatar = 6,
};
static_assert(sizeof(TeamLimitType) == 0x4, "TeamLimitType enum size mismatch");
} // namespace RPG::GameCore
