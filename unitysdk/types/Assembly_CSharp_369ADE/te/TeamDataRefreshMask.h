#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TeamDataRefreshMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71263u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamDataRefreshMask : ::System::Int32 {
    Team = 1,
    MemberList = 2,
    MP = 2,
    MemberSP = 4,
    MemberHP = 8,
    MemberData = 16,
    Full = 27,
    MemberListFull = 26,
};
static_assert(sizeof(TeamDataRefreshMask) == 0x4, "TeamDataRefreshMask enum size mismatch");
} // namespace RPG::Client
