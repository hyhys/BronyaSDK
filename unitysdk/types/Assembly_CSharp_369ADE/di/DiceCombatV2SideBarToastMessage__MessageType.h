#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2SideBarToastMessage__MessageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79784u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatV2SideBarToastMessage__MessageType : ::System::Int32 {
    TeammateTacticsUsage = 0,
    SelfTacticUsage = 1,
    TeammateTacticsPurchase = 2,
    TeammateMarkDice = 3,
};
static_assert(sizeof(DiceCombatV2SideBarToastMessage__MessageType) == 0x4, "DiceCombatV2SideBarToastMessage__MessageType enum size mismatch");
} // namespace RPG::Client::DiceCombat
