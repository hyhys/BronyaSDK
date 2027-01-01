#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActionDelayEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25884u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionDelayEffectType : ::System::Int32 {
    ActionDelayChange = 0,
    SpeedChange = 1,
    SkillDelayCostApply = 2,
};
static_assert(sizeof(ActionDelayEffectType) == 0x4, "ActionDelayEffectType enum size mismatch");
} // namespace RPG::GameCore
