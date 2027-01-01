#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2BattleTalkData__SideType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79723u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatV2BattleTalkData__SideType : ::System::Int32 {
    None = 0,
    OurTeam = 1,
    Opponent = 2,
};
static_assert(sizeof(DiceCombatV2BattleTalkData__SideType) == 0x4, "DiceCombatV2BattleTalkData__SideType enum size mismatch");
} // namespace RPG::Client::DiceCombat
