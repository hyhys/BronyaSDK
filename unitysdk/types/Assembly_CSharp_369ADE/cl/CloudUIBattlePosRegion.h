#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CloudUIBattlePosRegion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62279u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CloudUIBattlePosRegion : ::System::Int32 {
    None = 0,
    ActionBar = 1,
    MonsterSimplifiedInfo = 2,
    FunctionArea = 3,
    BPDetail = 4,
    TeamViewModeBtn = 5,
    TeamBuffDetail = 6,
    TeamMemberHUDs = 7,
    TeamMemberSpeicalHUDs = 8,
    SkillButton = 9,
    TurnHint = 10,
    BossHPBar = 11,
    BossHPBarIcon = 12,
    TeamMemberIcon = 13,
};
static_assert(sizeof(CloudUIBattlePosRegion) == 0x4, "CloudUIBattlePosRegion enum size mismatch");
} // namespace RPG::Client
