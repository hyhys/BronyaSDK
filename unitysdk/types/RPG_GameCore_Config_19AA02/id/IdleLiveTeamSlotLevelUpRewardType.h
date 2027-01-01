#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveTeamSlotLevelUpRewardType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12102u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IdleLiveTeamSlotLevelUpRewardType : ::System::Int32 {
    Reward = 0,
    PowerUp = 1,
};
static_assert(sizeof(IdleLiveTeamSlotLevelUpRewardType) == 0x4, "IdleLiveTeamSlotLevelUpRewardType enum size mismatch");
} // namespace RPG::GameCore
