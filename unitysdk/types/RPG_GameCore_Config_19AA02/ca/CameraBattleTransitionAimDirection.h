#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CameraBattleTransitionAimDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25620u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraBattleTransitionAimDirection : ::System::Int32 {
    Default = 0,
    AttackerToDefender = 1,
    AttackerLookAt = 2,
    DefenderLookAt = 3,
};
static_assert(sizeof(CameraBattleTransitionAimDirection) == 0x4, "CameraBattleTransitionAimDirection enum size mismatch");
} // namespace RPG::GameCore
