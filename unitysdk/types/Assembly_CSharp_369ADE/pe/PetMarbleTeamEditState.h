#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleTeamEditState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78121u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PetMarbleTeamEditState : ::System::Int32 {
    None = 0,
    TeamEditing = 1,
    Countdown = 2,
    EnterBattle = 3,
};
static_assert(sizeof(PetMarbleTeamEditState) == 0x4, "PetMarbleTeamEditState enum size mismatch");
} // namespace RPG::Client::PetMarble
