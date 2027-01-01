#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GLDAMFHLMPM__UIElementType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62271u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GLDAMFHLMPM__UIElementType : ::System::Int32 {
    None = 0,
    ActionBarCurrentItems = 1,
    ActionBarAppendItems = 2,
    MonsterSimplifiedInfo = 3,
    FunctionArea = 4,
    BPDetail = 5,
    TeamViewModeBtn = 6,
    TeamBuffDetail = 7,
    TeamMemberHUDs = 8,
    TeamMemberSpeicalHUDs = 9,
    SkillButton = 10,
    TurnHint = 11,
    BossHPBar = 12,
    BossHPBarIcon = 13,
    TeamMemberIcon = 14,
};
static_assert(sizeof(GLDAMFHLMPM__UIElementType) == 0x4, "GLDAMFHLMPM__UIElementType enum size mismatch");
