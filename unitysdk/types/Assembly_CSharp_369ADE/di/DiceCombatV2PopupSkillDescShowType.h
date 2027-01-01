#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2PopupSkillDescShowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79726u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatV2PopupSkillDescShowType : ::System::Int32 {
    Player = 0,
    TeamMate = 1,
    Enemy = 2,
};
static_assert(sizeof(DiceCombatV2PopupSkillDescShowType) == 0x4, "DiceCombatV2PopupSkillDescShowType enum size mismatch");
} // namespace RPG::Client::DiceCombat
