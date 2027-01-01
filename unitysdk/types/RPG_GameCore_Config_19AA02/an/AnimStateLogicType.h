#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AnimStateLogicType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16879u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimStateLogicType : ::System::Int32 {
    Unknow = 0,
    Idle = 1,
    SkillReady = 2,
    SkillUse = 3,
    OnHit = 4,
    Die = 5,
    Limbo = 7,
    Revive = 8,
};
static_assert(sizeof(AnimStateLogicType) == 0x4, "AnimStateLogicType enum size mismatch");
} // namespace RPG::GameCore
