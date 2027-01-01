#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CameraBattleTransitionAimPos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25619u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraBattleTransitionAimPos : ::System::Int32 {
    Default = 0,
    Attacker = 1,
    Defender = 2,
    AttackerDefenderCenter = 3,
};
static_assert(sizeof(CameraBattleTransitionAimPos) == 0x4, "CameraBattleTransitionAimPos enum size mismatch");
} // namespace RPG::GameCore
