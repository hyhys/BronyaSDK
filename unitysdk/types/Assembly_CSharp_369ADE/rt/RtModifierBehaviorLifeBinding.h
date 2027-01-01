#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtModifierBehaviorLifeBinding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56070u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtModifierBehaviorLifeBinding : ::System::Int32 {
    ModifierStack = 1,
    ModifierUnstack = 2,
    ModifierDestroy = 4,
    All = 7,
};
static_assert(sizeof(RtModifierBehaviorLifeBinding) == 0x4, "RtModifierBehaviorLifeBinding enum size mismatch");
} // namespace RPG::GameCore
