#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TeamMemberCountingOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19076u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamMemberCountingOption : ::System::UInt32 {
    None = 0u,
    IgnoreRemoving = 1u,
    IgnoreServant = 2u,
    IgnoreRemovingExceptTarget = 4u,
    IgnoreTempLeave = 8u,
    IgnoreWillUnstage = 16u,
    IgnoreServantWhenSummonerSelectable = 32u,
    IgnoreStealthForWaveEndCheck = 64u,
    IgnoreExcludeInMultiCharacter = 128u,
    IgnorePuppetCharacter = 256u,
};
static_assert(sizeof(TeamMemberCountingOption) == 0x4, "TeamMemberCountingOption enum size mismatch");
} // namespace RPG::GameCore
