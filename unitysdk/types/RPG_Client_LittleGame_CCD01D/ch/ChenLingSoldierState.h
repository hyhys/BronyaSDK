#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingSoldierState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45539u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingSoldierState : ::System::Int32 {
    Invalid = 0,
    Available = 1,
    UseAbility = 4,
    Dying = 2,
    Dead = 3,
};
static_assert(sizeof(ChenLingSoldierState) == 0x4, "ChenLingSoldierState enum size mismatch");
} // namespace RPG::Client::LittleGame::ChenLing
