#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraWorkRoundOptionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13449u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraWorkRoundOptionType : ::System::Int32 {
    None = 0,
    RequireMemberCount = 1,
    RequireDifferentArrangement = 2,
    LockLeader = 3,
    FinishAllSubMission = 4,
    FinishAnySubMission = 5,
    RoundWorkCountMin = 6,
};
static_assert(sizeof(ChimeraWorkRoundOptionType) == 0x4, "ChimeraWorkRoundOptionType enum size mismatch");
} // namespace RPG::GameCore
