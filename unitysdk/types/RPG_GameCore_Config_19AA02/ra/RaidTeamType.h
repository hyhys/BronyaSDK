#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RaidTeamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15110u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RaidTeamType : ::System::Int32 {
    None = 0,
    Player = 1,
    Trial = 2,
    TrialAndPlayer = 3,
    TrialOnly = 4,
    TrialOrPlayer = 5,
};
static_assert(sizeof(RaidTeamType) == 0x4, "RaidTeamType enum size mismatch");
} // namespace RPG::GameCore
