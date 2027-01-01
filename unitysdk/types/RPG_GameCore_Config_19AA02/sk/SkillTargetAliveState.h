#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillTargetAliveState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10763u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillTargetAliveState : ::System::Int32 {
    Alive = 0,
    AliveOrLimbo = 1,
    OnStage = 2,
};
static_assert(sizeof(SkillTargetAliveState) == 0x4, "SkillTargetAliveState enum size mismatch");
} // namespace RPG::GameCore
