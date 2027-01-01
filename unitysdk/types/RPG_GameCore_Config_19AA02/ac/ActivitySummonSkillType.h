#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActivitySummonSkillType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12842u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivitySummonSkillType : ::System::Int32 {
    AvatarSkill = 1,
    AvatarUltimate = 2,
    SummonerSkill = 3,
    SummonerPassive = 4,
};
static_assert(sizeof(ActivitySummonSkillType) == 0x4, "ActivitySummonSkillType enum size mismatch");
} // namespace RPG::GameCore
